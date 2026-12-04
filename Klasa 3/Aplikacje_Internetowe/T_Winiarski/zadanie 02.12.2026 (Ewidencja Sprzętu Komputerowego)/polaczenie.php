<?php
$polaczenie = new mysqli('localhost', 'root','','pracownia');

if($polaczenie->connect_error){
	die("Błąd połączenia z bazą danych: " . $polaczenie->connect_error);
}