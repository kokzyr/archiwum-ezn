<?php

$baza = mysqli_connect("localhost", "root", "", "best");

if (!$baza)
{
    die("Błąd połączenia z bazą danych");
}

$zapytanie = mysqli_query($baza, "SELECT * FROM ankieta");

?>

<!DOCTYPE html>
<html lang="pl">
<head>
    <meta charset="utf-8">
    <title>Odczyt danych</title>
    <link rel="stylesheet" href="css.css">
</head>

<body>

<div class="tabela-box">

<h2>Dane z formularza</h2>

<table>

<tr>
    <th>Imię</th>
    <th>Nazwisko</th>
    <th>Płeć</th>
    <th>Wiek</th>
    <th>Muzyka</th>
    <th>Przeglądarka</th>
    <th>Komentarz</th>
</tr>

<?php

while($row = mysqli_fetch_assoc($zapytanie))
{
    echo "
    <tr>
        <td>{$row['imie']}</td>
        <td>{$row['nazwisko']}</td>
        <td>{$row['plec']}</td>
        <td>{$row['wiek']}</td>
        <td>{$row['muzyka']}</td>
        <td>{$row['przegladarka']}</td>
        <td>{$row['komentarz']}</td>
    </tr>
    ";
}

mysqli_close($baza);

?>

</table>

<br>

<a href="formularz.html" class="btn">
    Powrót do formularza
</a>

</div>

</body>
</html>