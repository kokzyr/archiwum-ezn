// Prosty skrypt obliczający dni do następnych Świąt Bożego Narodzenia (25 grudnia)
document.addEventListener('DOMContentLoaded', () => {
    const btn = document.getElementById('daysBtn');
    const resultP = document.getElementById('daysResult');

    btn.addEventListener('click', () => {
        let today = new Date();
        let christmasYear = today.getFullYear();

        // Jeśli już po 25 grudnia w tym roku, liczymy do przyszłego roku
        if (today.getMonth() === 11 && today.getDate() > 25) {
            christmasYear = christmasYear + 1;
        }

        let christmasDate = new Date(christmasYear, 11, 25); // miesiąc 11 = grudzień
        let msPerDay = 1000 * 60 * 60 * 24;

        let remainingDays = Math.ceil((christmasDate.getTime() - today.getTime()) / msPerDay);

        // Jeśli już 25 grudnia, remainingDays będzie 0
        if (remainingDays === 0) {
            resultP.textContent = 'Dziś są Święta! Wesołych Świąt!';
            alert('Dziś są Święta! Wesołych Świąt!');
        } else if (remainingDays > 0) {
            resultP.textContent = `Do Świąt pozostało: ${remainingDays} dni.`;
            alert(`Do Świąt pozostało: ${remainingDays} dni.`);
        } else {
            // zabezpieczenie na wypadek różnicy czasów — policz na nowo do przyszłego roku
            christmasYear++;
            christmasDate = new Date(christmasYear, 11, 25);
            remainingDays = Math.ceil((christmasDate - today) / msPerDay);
            resultP.textContent = `Do Świąt pozostało: ${remainingDays} dni.`;
            alert(`Do Świąt pozostało: ${remainingDays} dni.`);
        }
    });
});