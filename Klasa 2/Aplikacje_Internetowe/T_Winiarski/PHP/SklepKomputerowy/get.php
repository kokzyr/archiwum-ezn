<!DOCTYPE html>
<html lang="pl">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Lista danych</title>
</head>
<body>

<?php
$baza = mysqli_connect("localhost", "root", "", "sklep");
if (!$baza) {
    die("Błąd połączenia z bazą");
}

mysqli_set_charset($baza, "utf8");

// sklep
echo "<h2>Lista rekordów - Sklep</h2>";
$sql = "SELECT * FROM sklep";
$result = mysqli_query($baza, $sql);

if (mysqli_num_rows($result) > 0) {
    echo "<table border='1'>";
    echo "<tr>";
    echo "<th>Id</th>";
    echo "<th>Imię</th>";
    echo "<th>Nazwisko</th>";
    echo "<th>Produkt</th>";
    echo "<th>Cena produktu</th>";
    echo "<th>Kod pocztowy</th>";
    echo "<th>Numer karty</th>";
    echo "<th>Dodatkowe komentarze</th>";
    echo "<th>Akcje</th>";
    echo "</tr>";

    while ($row = mysqli_fetch_array($result)) {
        echo "<tr>";
        echo "<td>" . $row[0] . "</td>";
        echo "<td>" . $row[1] . "</td>";
        echo "<td>" . $row[2] . "</td>";
        echo "<td>" . $row[3] . "</td>";
        echo "<td>" . $row[4] . "</td>";
        echo "<td>" . $row[5] . "</td>";
        echo "<td>" . $row[6] . "</td>";
        echo "<td>" . $row[7] . "</td>";
        echo "<td><a href='delete.php?tabela=sklep&id=" . $row[0] . "'>Usuń</a> | <a href='edit.php?tabela=sklep&id=" . $row[0] . "'>Edytuj</a></td>";
        echo "</tr>";
    }
    echo "</table>";
} else {
    echo "Brak danych w bazie dla tabeli sklep.<br>";
}

// procesor
echo "<h2>Lista rekordów - Procesor</h2>";
$sql = "SELECT * FROM procesor";
$result = mysqli_query($baza, $sql);

if (mysqli_num_rows($result) > 0) {
    echo "<table border='1'>";
    echo "<tr>";
    echo "<th>Id</th>";
    echo "<th>Producent</th>";
    echo "<th>Model</th>";
    echo "<th>Taktowanie</th>";
    echo "<th>Liczba rdzeni</th>";
    echo "<th>Socket</th>";
    echo "<th>Akcje</th>";
    echo "</tr>";

    while ($row = mysqli_fetch_array($result)) {
        echo "<tr>";
        echo "<td>" . $row[0] . "</td>";
        echo "<td>" . $row[1] . "</td>";
        echo "<td>" . $row[2] . "</td>";
        echo "<td>" . $row[3] . "</td>";
        echo "<td>" . $row[4] . "</td>";
        echo "<td>" . $row[5] . "</td>";
        echo "<td><a href='delete.php?tabela=procesor&id=" . $row[0] . "'>Usuń</a> | <a href='edit.php?tabela=procesor&id=" . $row[0] . "'>Edytuj</a></td>";
        echo "</tr>";
    }
    echo "</table>";
} else {
    echo "Brak danych w bazie dla tabeli procesor.<br>";
}

// karta graficzna
echo "<h2>Lista rekordów - Karta Graficzna</h2>";
$sql = "SELECT * FROM karta_graficzna";
$result = mysqli_query($baza, $sql);

if (mysqli_num_rows($result) > 0) {
    echo "<table border='1'>";
    echo "<tr>";
    echo "<th>Id</th>";
    echo "<th>Producent</th>";
    echo "<th>Model</th>";
    echo "<th>Pamięć VRAM</th>";
    echo "<th>Rodzaj pamięci</th>";
    echo "<th>Rekomendowana moc zasilacza</th>";
    echo "<th>Akcje</th>";
    echo "</tr>";

    while ($row = mysqli_fetch_array($result)) {
        echo "<tr>";
        echo "<td>" . $row[0] . "</td>";
        echo "<td>" . $row[1] . "</td>";
        echo "<td>" . $row[2] . "</td>";
        echo "<td>" . $row[3] . "</td>";
        echo "<td>" . $row[4] . "</td>";
        echo "<td>" . $row[5] . "</td>";
        echo "<td><a href='delete.php?tabela=karta_graficzna&id=" . $row[0] . "'>Usuń</a> | <a href='edit.php?tabela=karta_graficzna&id=" . $row[0] . "'>Edytuj</a></td>";
        echo "</tr>";
    }
    echo "</table>";
} else {
    echo "Brak danych w bazie dla tabeli karta_graficzna.<br>";
}

// zasilacz
echo "<h2>Lista rekordów - Zasilacz</h2>";
$sql = "SELECT * FROM zasilacz";
$result = mysqli_query($baza, $sql);

if (mysqli_num_rows($result) > 0) {
    echo "<table border='1'>";
    echo "<tr>";
    echo "<th>Id</th>";
    echo "<th>Producent</th>";
    echo "<th>Model</th>";
    echo "<th>Moc</th>";
    echo "<th>Certyfikat</th>";
    echo "<th>Standard</th>";
    echo "<th>Akcje</th>";
    echo "</tr>";

    while ($row = mysqli_fetch_array($result)) {
        echo "<tr>";
        echo "<td>" . $row[0] . "</td>";
        echo "<td>" . $row[1] . "</td>";
        echo "<td>" . $row[2] . "</td>";
        echo "<td>" . $row[3] . "</td>";
        echo "<td>" . $row[4] . "</td>";
        echo "<td>" . $row[5] . "</td>";
        echo "<td><a href='delete.php?tabela=zasilacz&id=" . $row[0] . "'>Usuń</a> | <a href='edit.php?tabela=zasilacz&id=" . $row[0] . "'>Edytuj</a></td>";
        echo "</tr>";
    }
    echo "</table>";
} else {
    echo "Brak danych w bazie dla tabeli zasilacz.<br>";
}

// obudowa
echo "<h2>Lista rekordów - Obudowa</h2>";
$sql = "SELECT * FROM obudowa";
$result = mysqli_query($baza, $sql);

if (mysqli_num_rows($result) > 0) {
    echo "<table border='1'>";
    echo "<tr>";
    echo "<th>Id</th>";
    echo "<th>Producent</th>";
    echo "<th>Model</th>";
    echo "<th>Typ obudowy</th>";
    echo "<th>Kolor</th>";
    echo "<th>Okno boczne</th>";
    echo "<th>Akcje</th>";
    echo "</tr>";

    while ($row = mysqli_fetch_array($result)) {
        echo "<tr>";
        echo "<td>" . $row[0] . "</td>";
        echo "<td>" . $row[1] . "</td>";
        echo "<td>" . $row[2] . "</td>";
        echo "<td>" . $row[3] . "</td>";
        echo "<td>" . $row[4] . "</td>";
        echo "<td>" . $row[5] . "</td>";
        echo "<td><a href='delete.php?tabela=obudowa&id=" . $row[0] . "'>Usuń</a> | <a href='edit.php?tabela=obudowa&id=" . $row[0] . "'>Edytuj</a></td>";
        echo "</tr>";
    }
    echo "</table>";
} else {
    echo "Brak danych w bazie dla tabeli obudowa.<br>";
}

// ram-
echo "<h2>Lista rekordów - RAM</h2>";
$sql = "SELECT * FROM ram";
$result = mysqli_query($baza, $sql);

if (mysqli_num_rows($result) > 0) {
    echo "<table border='1'>";
    echo "<tr>";
    echo "<th>Id</th>";
    echo "<th>Producent</th>";
    echo "<th>Model</th>";
    echo "<th>Pojemność</th>";
    echo "<th>Taktowanie</th>";
    echo "<th>Typ pamięci</th>";
    echo "<th>Opóźnienie CL</th>";
    echo "<th>Akcje</th>";
    echo "</tr>";

    while ($row = mysqli_fetch_array($result)) {
        echo "<tr>";
        echo "<td>" . $row[0] . "</td>";
        echo "<td>" . $row[1] . "</td>";
        echo "<td>" . $row[2] . "</td>";
        echo "<td>" . $row[3] . "</td>";
        echo "<td>" . $row[4] . "</td>";
        echo "<td>" . $row[5] . "</td>";
        echo "<td>" . $row[6] . "</td>";
        echo "<td><a href='delete.php?tabela=ram&id=" . $row[0] . "'>Usuń</a> | <a href='edit.php?tabela=ram&id=" . $row[0] . "'>Edytuj</a></td>";
        echo "</tr>";
    }
    echo "</table>";
} else {
    echo "Brak danych w bazie dla tabeli ram.<br>";
}

// dysk
echo "<h2>Lista rekordów - Dysk</h2>";
$sql = "SELECT * FROM dysk";
$result = mysqli_query($baza, $sql);

if (mysqli_num_rows($result) > 0) {
    echo "<table border='1'>";
    echo "<tr>";
    echo "<th>Id</th>";
    echo "<th>Producent</th>";
    echo "<th>Model</th>";
    echo "<th>Typ dysku</th>";
    echo "<th>Pojemność</th>";
    echo "<th>Interfejs</th>";
    echo "<th>Akcje</th>";
    echo "</tr>";

    while ($row = mysqli_fetch_array($result)) {
        echo "<tr>";
        echo "<td>" . $row[0] . "</td>";
        echo "<td>" . $row[1] . "</td>";
        echo "<td>" . $row[2] . "</td>";
        echo "<td>" . $row[3] . "</td>";
        echo "<td>" . $row[4] . "</td>";
        echo "<td>" . $row[5] . "</td>";
        echo "<td><a href='delete.php?tabela=dysk&id=" . $row[0] . "'>Usuń</a> | <a href='edit.php?tabela=dysk&id=" . $row[0] . "'>Edytuj</a></td>";
        echo "</tr>";
    }
    echo "</table>";
} else {
    echo "Brak danych w bazie dla tabeli dysk.<br>";
}

mysqli_close($baza);
?>

<br>
<a href="index.html">Dodaj nowy rekord</a>

</body>
</html>