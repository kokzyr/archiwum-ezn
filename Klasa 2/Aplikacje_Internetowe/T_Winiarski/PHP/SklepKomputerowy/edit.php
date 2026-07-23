<?php
$baza = mysqli_connect("localhost", "root", "", "sklep");
mysqli_set_charset($baza, "utf8");

$id = $_GET['id'];

$zapytanie1 = mysqli_query($baza, "SELECT * FROM sklep WHERE id = '$id'");
$r_sklep = mysqli_fetch_array($zapytanie1);

$zapytanie2 = mysqli_query($baza, "SELECT * FROM procesor WHERE id = '$id'");
$r_procesor = mysqli_fetch_array($zapytanie2);

$zapytanie3 = mysqli_query($baza, "SELECT * FROM karta_graficzna WHERE id = '$id'");
$r_karta = mysqli_fetch_array($zapytanie3);

$zapytanie4 = mysqli_query($baza, "SELECT * FROM zasilacz WHERE id = '$id'");
$r_zasilacz = mysqli_fetch_array($zapytanie4);

$zapytanie5 = mysqli_query($baza, "SELECT * FROM obudowa WHERE id = '$id'");
$r_obudowa = mysqli_fetch_array($zapytanie5);

$zapytanie6 = mysqli_query($baza, "SELECT * FROM ram WHERE id = '$id'");
$r_ram = mysqli_fetch_array($zapytanie6);

$zapytanie7 = mysqli_query($baza, "SELECT * FROM dysk WHERE id = '$id'");
$r_dysk = mysqli_fetch_array($zapytanie7);
?>
<!DOCTYPE html>
<html lang="pl">
<head>
    <meta charset="UTF-8">
    <title>Edytuj dane</title>
</head>
<body>

<h2>Edytuj rekord</h2>

<form action="update.php" method="POST">
    <input type="hidden" name="id" value="<?php echo $id; ?>">

    <h3>1. Sklep</h3>
    Imię: <input type="text" name="sklep_imie" value="<?php echo $r_sklep[1]; ?>"><br>
    Nazwisko: <input type="text" name="sklep_nazwisko" value="<?php echo $r_sklep[2]; ?>"><br>
    Produkt: <input type="text" name="sklep_produkt" value="<?php echo $r_sklep[3]; ?>"><br>
    Cena produktu: <input type="text" name="sklep_cena_produktu" value="<?php echo $r_sklep[4]; ?>"><br>
    Kod pocztowy: <input type="text" name="sklep_kod_pocztowy" value="<?php echo $r_sklep[5]; ?>"><br>
    Numer karty: <input type="text" name="sklep_numer_karty" value="<?php echo $r_sklep[6]; ?>"><br>
    Dodatkowe komentarze:<br>
    <textarea name="sklep_dodatkowe_komentarze"><?php echo $r_sklep[7]; ?></textarea><br>

    <h3>2. Procesor</h3>
    Producent: <input type="text" name="procesor_producent" value="<?php echo $r_procesor[1]; ?>"><br>
    Model: <input type="text" name="procesor_model" value="<?php echo $r_procesor[2]; ?>"><br>
    Taktowanie: <input type="text" name="procesor_taktowanie" value="<?php echo $r_procesor[3]; ?>"><br>
    Liczba rdzeni: <input type="text" name="procesor_liczba_rdzeni" value="<?php echo $r_procesor[4]; ?>"><br>
    Socket: <input type="text" name="procesor_socket" value="<?php echo $r_procesor[5]; ?>"><br>

    <h3>3. Karta Graficzna</h3>
    Producent: <input type="text" name="karta_graficzna_producent" value="<?php echo $r_karta[1]; ?>"><br>
    Model: <input type="text" name="karta_graficzna_model" value="<?php echo $r_karta[2]; ?>"><br>
    Pamięć VRAM: <input type="text" name="karta_graficzna_pamiec_vram" value="<?php echo $r_karta[3]; ?>"><br>
    Rodzaj pamięci: <input type="text" name="karta_graficzna_rodzaj_pamieci" value="<?php echo $r_karta[4]; ?>"><br>
    Rekomendowana moc zasilacza: <input type="text" name="karta_graficzna_rekomendowana_moc_zasilacza" value="<?php echo $r_karta[5]; ?>"><br>

    <h3>4. Zasilacz</h3>
    Producent: <input type="text" name="zasilacz_producent" value="<?php echo $r_zasilacz[1]; ?>"><br>
    Model: <input type="text" name="zasilacz_model" value="<?php echo $r_zasilacz[2]; ?>"><br>
    Moc: <input type="text" name="zasilacz_moc" value="<?php echo $r_zasilacz[3]; ?>"><br>
    Certyfikat: <input type="text" name="zasilacz_certyfikat" value="<?php echo $r_zasilacz[4]; ?>"><br>
    Standard: <input type="text" name="zasilacz_standard" value="<?php echo $r_zasilacz[5]; ?>"><br>

    <h3>5. Obudowa</h3>
    Producent: <input type="text" name="obudowa_producent" value="<?php echo $r_obudowa[1]; ?>"><br>
    Model: <input type="text" name="obudowa_model" value="<?php echo $r_obudowa[2]; ?>"><br>
    Typ obudowy: <input type="text" name="obudowa_typ_obudowy" value="<?php echo $r_obudowa[3]; ?>"><br>
    Kolor: <input type="text" name="obudowa_kolor" value="<?php echo $r_obudowa[4]; ?>"><br>
    Okno boczne: 
    <input type="radio" name="obudowa_okno_boczne" value="Tak" <?php if($r_obudowa[5] == 'Tak') { echo 'checked'; } ?>> Tak
    <input type="radio" name="obudowa_okno_boczne" value="Nie" <?php if($r_obudowa[5] == 'Nie') { echo 'checked'; } ?>> Nie<br>

    <h3>6. RAM</h3>
    Producent: <input type="text" name="ram_producent" value="<?php echo $r_ram[1]; ?>"><br>
    Model: <input type="text" name="ram_model" value="<?php echo $r_ram[2]; ?>"><br>
    Pojemność: <input type="text" name="ram_pojemnosc" value="<?php echo $r_ram[3]; ?>"><br>
    Taktowanie: <input type="text" name="ram_taktowanie" value="<?php echo $r_ram[4]; ?>"><br>
    Typ pamięci: <input type="text" name="ram_typ_pamieci" value="<?php echo $r_ram[5]; ?>"><br>
    Opóźnienie CL: <input type="text" name="ram_opoznienie_cl" value="<?php echo $r_ram[6]; ?>"><br>

    <h3>7. Dysk</h3>
    Producent: <input type="text" name="dysk_producent" value="<?php echo $r_dysk[1]; ?>"><br>
    Model: <input type="text" name="dysk_model" value="<?php echo $r_dysk[2]; ?>"><br>
    Typ dysku: 
    <input type="radio" name="dysk_typ_dysku" value="SSD" <?php if($r_dysk[3] == 'SSD') { echo 'checked'; } ?>> SSD
    <input type="radio" name="dysk_typ_dysku" value="HDD" <?php if($r_dysk[3] == 'HDD') { echo 'checked'; } ?>> HDD<br>
    Pojemność: <input type="text" name="dysk_pojemnosc" value="<?php echo $r_dysk[4]; ?>"><br>
    Interfejs: <input type="text" name="dysk_interfejs" value="<?php echo $r_dysk[5]; ?>"><br>

    <br>
    <input type="submit" value="Zapisz dane">
</form>

<br>
<a href="get.php"><input type="button" value="Zobacz dane"></a>

</body>
</html>
<?php mysqli_close($baza); ?>