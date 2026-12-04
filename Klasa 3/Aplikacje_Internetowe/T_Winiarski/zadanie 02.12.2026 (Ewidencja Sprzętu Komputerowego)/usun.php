<?php
require_once "polaczenie.php";

$id = GET['id'];

$zapytanie = "DELETE FROM sprzet WHERE id = $id";
mysqli_query($polaczenie, $zapytanie);
mysqli_close($polaczenie);