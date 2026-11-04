const formularz = document.getElementById("formularz");

formularz.addEventListener("submit", function (event) {
  const kolumny = document.getElementById("kolumny").value;
  const wiersze = document.getElementById("wiersze").value;
  const poczatek = document.getElementById("poczatek").value;

  if (kolumny <= 0 || wiersze <= 0) {
    event.preventDefault();

    alert("Liczba kolumn i wierszy musi być większa od 0.");

    return;
  }

  if (poczatek === "") {
    event.preventDefault();

    alert("Podaj liczbę początkową.");
  }
});
