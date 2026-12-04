<?php
	require_once "polaczenie.php";

	$zapytanie = "SELECT * FROM sprzet";
	$wynik = mysqli_query($polaczenie, $zapytanie);
	$liczba = 0;
?>
<!DOCTYPE HTML>
<head>
	<meta charset="UTF-8">
	<html lang="pl">
	<title>Ewidencja Sprzętu Komputerowego</title>
	<link rel="stylesheet" href="style.css">
</head>
<body>
	<header>
		<h1>Ewidencja sprzętu komputerowego</h1>
	</header>
	<section>
		<h2>Dodaj urządzenie</h2>
		<form action="dodaj.php" method="POST">
			<label>Nazwa urządzenia: </label>
			<input type="text" name="nazwa"><br>
			<label>Producent: </label>
			<input type="text" name="producent"><br>
			<label>Numer Seryjny: </label>
			<input type="text" name="numer_seryjny"><br>
			<label>Data zakupu: </label>
			<input type="date" name="data_zakupu"><br>
			<label>Cena: </label>
			<input type="number" name="cena" step="0.01"><br>
			<button type="submit">Dodaj sprzęt</button>
		</form>
	</section>
	<section>
		<h2>Lista urządzeń</h2>
		<p> Liczba urządzeń : <?php echo $liczba; ?> </p>
		<table border="1">
			<tr>
				<th>ID</th>
				<th>Nazwa</th>
				<th>Producent</th>
				<th>Numer Seryjny</th>
				<th>Data zakupu</th>
				<th>Cena</th>
				<th>Akcje</th>
			</tr>
			<?php
				while($wiersz = mysqli_fetch_assoc($wynik)){
					$liczba +=1;
					$id = $wiersz["id"];
					$nazwa = $wiersz["nazwa"];
					$producent = $wiersz["producent"];
					$numer_seryjny = $wiersz["numer_seryjny"];
					$data_zakupu = $wiersz["data_zakupu"];
					$cena = $wiersz["cena"];

					echo"<td>$id</td>";
					echo"<td>$nazwa</td>";
					echo"<td>$producent</td>";
					echo"<td>$numer_seryjny</td>";
					echo"<td>$data_zakupu</td>";
					echo"<td>$cena</td>";
					echo"<td><a href='edytuj.php?id=$id'>Edytuj</a> <a href='usun.php?id=$id'>Usuń</a></td>";
					echo"</tr>";
				}
				mysqli_close($polaczenie);
			?>
		</table>
	</section>
</body>