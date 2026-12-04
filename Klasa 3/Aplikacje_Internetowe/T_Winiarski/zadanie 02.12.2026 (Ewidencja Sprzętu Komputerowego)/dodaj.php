<?php
require_once "polaczenie.php";


	$nazwa = $_POST["nazwa"];
	$producent = $_POST["producent"];
	$numer_seryjny = $_POST["numer_seryjny"];
	$data_zakupu = $_POST["data_zakupu"];
	$cena = $_POST["cena"];

	$zapytanie = "INSERT INTO sprzet(nazwa, producent, numer_seryjny, data_zakupu, cena) VALUES ('$nazwa', '$producent', '$numer_seryjny', '$data_zakupu', '$cena')";
	mysqli_query($polaczenie, $zapytanie);
	mysqli_close($polaczenie);