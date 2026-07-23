<?php

if ($_SERVER['REQUEST_METHOD'] == 'POST') {

    $imie = $_POST['imie'];
    $firma = $_POST['firma'];
    $nip = $_POST['nip'];
    $email = $_POST['email'];
    $telefon = $_POST['telefon'];
    $produkty = $_POST['produkty'];
    $ilosc = $_POST['ilosc'];
    $uwagi = $_POST['uwagi'];

    $numer = date("YmdHis");

    $tekst = "";
    $tekst .= "Numer zamówienia: $numer\n";
    $tekst .= "Imię: $imie\n";
    $tekst .= "Firma: $firma\n";
    $tekst .= "NIP: $nip\n";
    $tekst .= "Email: $email\n";
    $tekst .= "Telefon: $telefon\n";
    $tekst .= "Produkty: $produkty\n";
    $tekst .= "Ilość: $ilosc\n";
    $tekst .= "Uwagi: $uwagi\n";

    if (!is_dir("zamowienia")) {
        mkdir("zamowienia");
    }

    $plik = "zamowienia/zamowienie_" . $numer . ".txt";

    file_put_contents($plik, $tekst);

    echo "<h2>Zamówienie zapisane</h2>";
    echo "<p>Numer zamówienia: $numer</p>";

    echo "<a href='zamowienia.php'>
            <button>Nowe zamówienie</button>
          </a>";

} else {

?>

<!DOCTYPE html>
<html>

<head>
    <meta charset="utf-8">
    <title>Zamówienia</title>
</head>

<body>

<h1>Formularz Zamówienia</h1>

<form method="POST">

    Imię i nazwisko:<br>
    <input type="text" name="imie" required><br><br>

    Firma:<br>
    <input type="text" name="firma"><br><br>

    NIP:<br>
    <input type="text" name="nip"><br><br>

    Email:<br>
    <input type="email" name="email" required><br><br>

    Telefon:<br>
    <input type="text" name="telefon"><br><br>

    Produkty:<br>
    <textarea name="produkty" rows="5" cols="50"></textarea><br><br>

    Ilość:<br>
    <input type="number" name="ilosc" value="1"><br><br>

    Uwagi:<br>
    <textarea name="uwagi" rows="5" cols="50"></textarea><br><br>

    <input type="submit" value="Zapisz zamówienie">

</form>

</body>
</html>

<?php
}
?>