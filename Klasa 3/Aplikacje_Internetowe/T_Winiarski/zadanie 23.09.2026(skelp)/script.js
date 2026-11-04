const checkboxy = document.querySelectorAll(".produkt-checkbox");

const podsumowanie = document.getElementById("podsumowanie");

const razem = document.getElementById("razem");

function aktualizujPodsumowanie() {
  podsumowanie.innerHTML = "";

  let suma = 0;

  checkboxy.forEach(function (checkbox) {
    if (checkbox.checked) {
      const id = checkbox.dataset.id;
      const nazwa = checkbox.dataset.nazwa;
      const cena = parseFloat(checkbox.dataset.cena);

      const poleIlosc = document.querySelector(`.ilosc[data-id="${id}"]`);

      const ilosc = parseInt(poleIlosc.value);

      const wartosc = cena * ilosc;

      suma += wartosc;

      const wiersz = document.createElement("tr");

      wiersz.innerHTML = `
                <td>${nazwa}</td>

                <td>${ilosc}</td>

                <td>${wartosc.toFixed(2).replace(".", ",")}</td>
            `;

      podsumowanie.appendChild(wiersz);
    }
  });

  razem.textContent = suma.toFixed(2).replace(".", ",");
}

checkboxy.forEach(function (checkbox) {
  checkbox.addEventListener("change", function () {
    aktualizujPodsumowanie();
  });
});

const polaIlosci = document.querySelectorAll(".ilosc");

polaIlosci.forEach(function (pole) {
  pole.addEventListener("input", function () {
    aktualizujPodsumowanie();
  });
});

const przycisk = document.getElementById("zamow");

przycisk.addEventListener("click", function () {
  if (podsumowanie.children.length === 0) {
    alert("Nie wybrano żadnego produktu.");

    return;
  }

  alert("Zamówienie zostało przygotowane.");
});
