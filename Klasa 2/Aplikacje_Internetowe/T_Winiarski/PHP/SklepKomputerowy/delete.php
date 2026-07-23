<?php
$baza = mysqli_connect("localhost", "root", "", "sklep");

if (!$baza) {
    die("Błąd połączenia z bazą");
}

mysqli_set_charset($baza, "utf8");

$id = $_GET['id'];

$wynik1 = mysqli_query($baza, "DELETE FROM procesor WHERE id = '$id'");
$wynik2 = mysqli_query($baza, "DELETE FROM karta_graficzna WHERE id = '$id'");
$wynik3 = mysqli_query($baza, "DELETE FROM zasilacz WHERE id = '$id'");
$wynik4 = mysqli_query($baza, "DELETE FROM obudowa WHERE id = '$id'");
$wynik5 = mysqli_query($baza, "DELETE FROM ram WHERE id = '$id'");
$wynik6 = mysqli_query($baza, "DELETE FROM dysk WHERE id = '$id'");
$wynik7 = mysqli_query($baza, "DELETE FROM sklep WHERE id = '$id'");

if ($wynik1 && $wynik2 && $wynik3 && $wynik4 && $wynik5 && $wynik6 && $wynik7) {
    header("Location: get.php");
} else {
    echo "Nie udało się usunąć wszystkiego";
}

mysqli_close($baza);
?>