<?php
// usun.php - usuwanie rekordu

if (!isset($_GET['id']) || empty($_GET['id'])) {
    echo "Brak ID rekordu do usunięcia.";
    echo "<br><a href='odczytaj.php'>Powrót do listy</a>";
    exit;
}

$id = $_GET['id'];

$baza = mysqli_connect("localhost", "root", "", "test");

if (mysqli_connect_errno()) {
    echo "Wystąpił błąd połączenia z bazą";
    exit;
}

// Usunięcie rekordu z bazy danych
$zapytanie = mysqli_query($baza, "DELETE FROM formularz WHERE id = $id");

if ($zapytanie) {
    echo "Rekord został usunięty poprawnie.";
} else {
    echo "Błąd: nie udało się usunąć rekordu.";
}

mysqli_close($baza);
?>

<html>
<head>
    <meta charset="utf-8">
    <link rel="stylesheet" href="css.css" type="text/css">
    <title>Usuwanie</title>
</head>
<body>
    <div id="a">
        <br/>
        <a href='odczytaj.php'>Powrót do listy</a>
    </div>
</body>
</html>