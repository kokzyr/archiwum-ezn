<?php
$baza = mysqli_connect("localhost", "root", "", "sklep");

if (!$baza) {
    die("Błąd połączenia z bazą");
}

mysqli_set_charset($baza, "utf8");

$id = $_POST['id'];

$sklep_imie = $_POST['sklep_imie'];
$sklep_nazwisko = $_POST['sklep_nazwisko'];
$sklep_produkt = $_POST['sklep_produkt'];
$sklep_cena_produktu = $_POST['sklep_cena_produktu'];
$sklep_kod_pocztowy = $_POST['sklep_kod_pocztowy'];
$sklep_numer_karty = $_POST['sklep_numer_karty'];
$sklep_dodatkowe_komentarze = $_POST['sklep_dodatkowe_komentarze'];

$q_sklep = "UPDATE sklep SET imie='$sklep_imie', nazwisko='$sklep_nazwisko', produkt='$sklep_produkt', cena_produktu='$sklep_cena_produktu', kod_pocztowy='$sklep_kod_pocztowy', numer_karty='$sklep_numer_karty', dodatkowe_komentarze='$sklep_dodatkowe_komentarze' WHERE id='$id'";
$wynik1 = mysqli_query($baza, $q_sklep);

$procesor_producent = $_POST['procesor_producent'];
$procesor_model = $_POST['procesor_model'];
$procesor_taktowanie = $_POST['procesor_taktowanie'];
$procesor_liczba_rdzeni = $_POST['procesor_liczba_rdzeni'];
$procesor_socket = $_POST['procesor_socket'];

$q_proc = "UPDATE procesor SET producent='$procesor_producent', model='$procesor_model', taktowanie='$procesor_taktowanie', liczba_rdzeni='$procesor_liczba_rdzeni', socket='$procesor_socket' WHERE id='$id'";
$wynik2 = mysqli_query($baza, $q_proc);

$karta_producent = $_POST['karta_graficzna_producent'];
$karta_model = $_POST['karta_graficzna_model'];
$karta_vram = $_POST['karta_graficzna_pamiec_vram'];
$karta_rodzaj = $_POST['karta_graficzna_rodzaj_pamieci'];
$karta_moc = $_POST['karta_graficzna_rekomendowana_moc_zasilacza'];

$q_karta = "UPDATE karta_graficzna SET producent='$karta_producent', model='$karta_model', pamiec_vram='$karta_vram', rodzaj_pamieci='$karta_rodzaj', rekomendowana_moc_zasilacza='$karta_moc' WHERE id='$id'";
$wynik3 = mysqli_query($baza, $q_karta);

$zasilacz_producent = $_POST['zasilacz_producent'];
$zasilacz_model = $_POST['zasilacz_model'];
$zasilacz_moc = $_POST['zasilacz_moc'];
$zasilacz_certyfikat = $_POST['zasilacz_certyfikat'];
$zasilacz_standard = $_POST['zasilacz_standard'];

$q_zas = "UPDATE zasilacz SET producent='$zasilacz_producent', model='$zasilacz_model', moc='$zasilacz_moc', certyfikat='$zasilacz_certyfikat', standard='$zasilacz_standard' WHERE id='$id'";
$wynik4 = mysqli_query($baza, $q_zas);

$obudowa_producent = $_POST['obudowa_producent'];
$obudowa_model = $_POST['obudowa_model'];
$obudowa_typ = $_POST['obudowa_typ_obudowy'];
$obudowa_kolor = $_POST['obudowa_kolor'];
$obudowa_okno = $_POST['obudowa_okno_boczne'];

$q_obud = "UPDATE obudowa SET producent='$obudowa_producent', model='$obudowa_model', typ_obudowy='$obudowa_typ', kolor='$obudowa_kolor', okno_boczne='$obudowa_okno' WHERE id='$id'";
$wynik5 = mysqli_query($baza, $q_obud);

$ram_producent = $_POST['ram_producent'];
$ram_model = $_POST['ram_model'];
$ram_pojemnosc = $_POST['ram_pojemnosc'];
$ram_taktowanie = $_POST['ram_taktowanie'];
$ram_typ = $_POST['ram_typ_pamieci'];
$ram_cl = $_POST['ram_opoznienie_cl'];

$q_ram = "UPDATE ram SET producent='$ram_producent', model='$ram_model', pojemnosc='$ram_pojemnosc', taktowanie='$ram_taktowanie', typ_pamieci='$ram_typ', opoznienie_cl='$ram_cl' WHERE id='$id'";
$wynik6 = mysqli_query($baza, $q_ram);

$dysk_producent = $_POST['dysk_producent'];
$dysk_model = $_POST['dysk_model'];
$dysk_typ = $_POST['dysk_typ_dysku'];
$dysk_pojemnosc = $_POST['dysk_pojemnosc'];
$dysk_interfejs = $_POST['dysk_interfejs'];

$q_dysk = "UPDATE dysk SET producent='$dysk_producent', model='$dysk_model', typ_dysku='$dysk_typ', pojemnosc='$dysk_pojemnosc', interfejs='$dysk_interfejs' WHERE id='$id'";
$wynik7 = mysqli_query($baza, $q_dysk);

if ($wynik1 && $wynik2 && $wynik3 && $wynik4 && $wynik5 && $wynik6 && $wynik7) {
    header("Location: get.php");
} else {
    echo "Coś poszło nie tak przy edycji";
}

mysqli_close($baza);
?>