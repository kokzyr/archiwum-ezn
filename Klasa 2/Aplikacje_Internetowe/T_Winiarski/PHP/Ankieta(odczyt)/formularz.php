<?php

$connection = mysqli_connect("localhost", "root", "", "best");

if (!$connection)
{
    die("Błąd połączenia z bazą danych");
}

$imie = $_POST['imie'];
$nazwisko = $_POST['nazwisko'];
$plec = $_POST['plec'];
$wiek = $_POST['wiek'];
$muzyka = $_POST['muzyka'];
$komentarz = $_POST['komentarz'];

if($muzyka == "inna")
{
    $muzyka = $_POST['inna_muzyka'];
}

$przegladarka = implode(", ", $_POST['przegladarka']);

$sql = "INSERT INTO ankieta
(imie, nazwisko, plec, wiek, muzyka, przegladarka, komentarz)

VALUES
('$imie', '$nazwisko', '$plec', '$wiek', '$muzyka', '$przegladarka', '$komentarz')";

$wynik = mysqli_query($connection, $sql);

?>

<!DOCTYPE html>
<html lang="pl">
<head>
    <meta charset="utf-8">
    <title>Zapis</title>
    <link rel="stylesheet" href="css.css">
</head>

<body>

<div class="komunikat">

<?php

if($wynik)
{
    echo "<h2>Dane zostały zapisane poprawnie.</h2>";
}
else
{
    echo "<h2>Błąd zapisu danych.</h2>";
    echo mysqli_error($connection);
}

mysqli_close($connection);

?>

<br>

<a href="formularz.html" class="btn">
    Powrót do formularza
</a>

</div>

</body>
</html>