<!DOCTYPE html>
<html>

<head>
    <meta charset="utf-8">
    <title>Pobrane dane</title>
    <link rel="stylesheet" href="css.css">
</head>

<body>

<h2>Lista danych</h2>

<?php

$baza = mysqli_connect("localhost", "root", "", "dane");

if (!$baza) {
    die("Błąd połączenia z bazą");
}

$zapytanie = mysqli_query($baza, "SELECT * FROM dane");

echo "
<table border='1' cellpadding='10'>

<tr>
    <th>ID</th>
    <th>Imię</th>
    <th>Nazwisko</th>
    <th>Ulica</th>
    <th>Nr domu</th>
    <th>Nr mieszkania</th>
    <th>Kod pocztowy</th>
    <th>Miasto</th>
    <th>Kraj</th>
    <th>Telefon</th>
    <th>Fax</th>
    <th>Email</th>
    <th>WWW</th>
</tr>
";

while ($row = mysqli_fetch_assoc($zapytanie)) {

    echo "
    <tr>
        <td>".$row['id']."</td>
        <td>".$row['Imie']."</td>
        <td>".$row['Nazwisko']."</td>
        <td>".$row['Ulica']."</td>
        <td>".$row['Nr_domu']."</td>
        <td>".$row['Nr_mieszkania']."</td>
        <td>".$row['Kod_poctowy']."</td>
        <td>".$row['Miasto']."</td>
        <td>".$row['Kraj']."</td>
        <td>".$row['Telefon']."</td>
        <td>".$row['Fax']."</td>
        <td>".$row['Email']."</td>
        <td>".$row['www']."</td>
    </tr>
    ";
}

echo "</table>";

mysqli_close($baza);

?>

<br><br>

<a href="index.html">
    <button>Powrót</button>
</a>

</body>
</html>