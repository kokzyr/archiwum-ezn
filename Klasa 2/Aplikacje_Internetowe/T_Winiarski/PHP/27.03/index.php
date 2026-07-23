<!DOCTYPE html>
<html>

<head>
    <meta charset="utf-8">
    <title>Zapis danych</title>
</head>

<body>

<?php

$connection = mysqli_connect("localhost", "root", "", "dane");

if (!$connection) {
    die("Błąd połączenia z bazą danych");
}

$imie = $_POST['imie'];
$nazwisko = $_POST['nazwisko'];
$ulica = $_POST['ulica'];
$nr = $_POST['nr'];
$nrm = $_POST['nrm'];
$kod = $_POST['kod'];
$miasto = $_POST['miasto'];
$kraj = $_POST['kraj'];
$tel = $_POST['tel'];
$fax = $_POST['fax'];
$email = $_POST['email'];
$www = $_POST['www'];

$sql = "INSERT INTO dane
(Imie, Nazwisko, Ulica, Nr_domu, Nr_mieszkania, Kod_poctowy, Miasto, Kraj, Telefon, Fax, Email, www)

VALUES

('$imie',
'$nazwisko',
'$ulica',
'$nr',
'$nrm',
'$kod',
'$miasto',
'$kraj',
'$tel',
'$fax',
'$email',
'$www')";

$wynik = mysqli_query($connection, $sql);

if ($wynik) {
    echo "<h2>Rekord został dodany poprawnie</h2>";
} else {
    echo "<h2>Błąd zapisu danych</h2>";
    echo mysqli_error($connection);
}

mysqli_close($connection);

?>

<br>

<a href="index.html">
    <button>Powrót do formularza</button>
</a>

</body>
</html>