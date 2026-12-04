document.addEventListener("DOMContentLoaded", () => {
  const wszystkie = (selektor) => document.querySelectorAll(selektor);
  const ustawAktywny = (elementy, aktywny) =>
    elementy.forEach((el) => el.classList.toggle("aktywny", el === aktywny));

  const przyciskiZakladek = wszystkie(".przycisk-zakladki");
  const tresciZakladek = wszystkie(".tresc-zakladki");

  przyciskiZakladek.forEach((przycisk) => {
    przycisk.addEventListener("click", () => {
      ustawAktywny(przyciskiZakladek, przycisk);
      tresciZakladek.forEach((tresc) =>
        tresc.classList.toggle("aktywny", tresc.id === przycisk.dataset.cel)
      );
    });
  });

  const plytki = [
    ["🀄", "Czerwony Smok (Zhong)", "Symbolizuje sukces, celność i trafienie w sam środek. Dobry znak na nowe wyzwania!"],
    ["🀅", "Zielony Smok (Fa)", "Oznacza rozwój, obfitość i bogactwo. Sprzyja nauce i zdobywaniu nowych umiejętności."],
    ["🀆", "Biały Smok (Bai)", "Symbol czystej karty i spokoju. Zachęca do zachowania chłodnej głowy w trudnych sytuacjach."],
    ["🀀", "Wiatr Wschodni (Dong)", "Wiatr rozpoczynający grę. Zwiastuje dobry początek i przejęcie inicjatywy."],
    ["🀁", "Wiatr Południowy (Nan)", "Przynosi ciepło, energię i dobrą atmosferę w relacjach z innymi."],
    ["🀂", "Wiatr Zachodni (Xi)", "Symbolizuje odpoczynek, refleksję i podsumowanie dotychczasowych działań."],
    ["🀃", "Wiatr Północny (Bei)", "Oznacza wytrwałość i cierpliwość – kluczowe cechy każdego mistrza mahjonga."],
    ["🀙", "1 Kółko (Perła)", "Najmniejszy nominał o wielkiej mocy – przypomina, że wielkie rzeczy zaczynają się od małych kroków."],
    ["🀐", "1 Bambus (Paw)", "Tradycyjnie zdobiony wizerunkiem ptaka. Zwiastuje dobre wiadomości i lekkość."],
  ];

  const ikonaPlytki = document.getElementById("ikona-plytki");
  const nazwaPlytki = document.getElementById("nazwa-plytki");
  const opisPlytki = document.getElementById("opis-plytki");

  document.getElementById("przycisk-losuj").addEventListener("click", () => {
    const [ikona, nazwa, opis] = plytki[Math.floor(Math.random() * plytki.length)];
    ikonaPlytki.textContent = ikona;
    nazwaPlytki.textContent = nazwa;
    opisPlytki.textContent = opis;
  });

  const chinskieCyfry = "一二三四五六七八九";
  const pinyin = ["Yī", "Èr", "Sān", "Sì", "Wǔ", "Liù", "Qī", "Bā", "Jiǔ"];

  const przyciskiCyfr = wszystkie(".przycisk-cyfry");
  const plytkaCyfry = document.getElementById("plytka-cyfry");
  const etykietaCyfry = document.getElementById("etykieta-cyfry");

  przyciskiCyfr.forEach((przycisk) => {
    przycisk.addEventListener("click", () => {
      ustawAktywny(przyciskiCyfr, przycisk);

      const n = Number(przycisk.dataset.cyfra);
      const slowo = n === 1 ? "Znak" : n < 5 ? "Znaki" : "Znaków";
      plytkaCyfry.textContent = String.fromCodePoint(0x1f007 + n - 1);
      etykietaCyfry.textContent = `${n} ${slowo} (${chinskieCyfry[n - 1]}萬 - ${pinyin[n - 1]} Wàn)`;
    });
  });
});
