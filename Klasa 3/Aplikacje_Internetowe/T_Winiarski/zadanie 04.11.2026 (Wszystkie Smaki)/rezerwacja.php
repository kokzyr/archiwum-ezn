
<?php
echo "Dodano rezerwację do bazy";

$conn = mysqli_connect("localhost", "root", "", "baza");

$data = $_POST['data'];
$osoby = $_POST['osoby'];
$telefon = $_POST['telefon'];

$sql = "INSERT INTO rezerwacje (data_rez, liczba_osob, telefon)
VALUES ('$data', $osoby, '$telefon')";

mysqli_query($conn, $sql);

mysqli_close($conn);
?>
