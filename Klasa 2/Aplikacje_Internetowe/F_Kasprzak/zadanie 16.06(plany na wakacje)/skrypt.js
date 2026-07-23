function kwerenda() {
    var wynik = document.getElementById('wynik');
    wynik.innerHTML = '<b>SELECT plany, sposoby_na_odpoczynek FROM wakacje WHERE czas &lt; 5;</b>';
}

function odliczanie() {
    var wynik = document.getElementById('wynik');

    var dataWakacji = new Date(2026, 5, 26);
    var teraz = new Date();

    var roznica = dataWakacji.getTime() - teraz.getTime();

    if (roznica <= 0) {
        wynik.innerHTML = '<b>Wakacje już się zaczęły!</b>';
        return;
    }

    var dni = Math.floor(roznica / (1000 * 60 * 60 * 24));

    wynik.innerHTML = '<b>Do wakacji pozostało: ' + dni + ' dni</b>';
}
