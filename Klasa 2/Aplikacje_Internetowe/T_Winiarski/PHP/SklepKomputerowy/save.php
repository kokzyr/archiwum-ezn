<?php
$baza = mysqli_connect("localhost", "root", "", "sklep");

if (!$baza) {
    die("Błąd połączenia z bazą");
}

mysqli_set_charset($baza, "utf8");

$sklep_imie = $_POST['sklep_imie'];
$sklep_nazwisko = $_POST['sklep_nazwisko'];
$sklep_produkt = $_POST['sklep_produkt'];
$sklep_cena_produktu = $_POST['sklep_cena_produktu'];
$sklep_kod_pocztowy = $_POST['sklep_kod_pocztowy'];
$sklep_numer_karty = $_POST['sklep_numer_karty'];
$sklep_dodatkowe_komentarze = $_POST['sklep_dodatkowe_komentarze'];

$q_sklep = "INSERT INTO sklep (imie, nazwisko, produkt, cena_produktu, kod_pocztowy, numer_karty, dodatkowe_komentarze) 
            VALUES ('$sklep_imie', '$sklep_nazwisko', '$sklep_produkt', '$sklep_cena_produktu', '$sklep_kod_pocztowy', '$sklep_numer_karty', '$sklep_dodatkowe_komentarze')";

$wynik1 = mysqli_query($baza, $q_sklep);

$id = mysqli_insert_id($baza);

$procesor_producent = $_POST['procesor_producent'];
$procesor_model = $_POST['procesor_model'];
$procesor_taktowanie = $_POST['procesor_taktowanie'];
$procesor_liczba_rdzeni = $_POST['procesor_liczba_rdzeni'];
$procesor_socket = $_POST['procesor_socket'];

$q_proc = "INSERT INTO procesor (id, producent, model, taktowanie, liczba_rdzeni, socket) 
           VALUES ('$id', '$procesor_producent', '$procesor_model', '$procesor_taktowanie', '$procesor_liczba_rdzeni', '$procesor_socket')";
$wynik2 = mysqli_query($baza, $q_proc);

$karta_producent = $_POST['karta_graficzna_producent'];
$karta_model = $_POST['karta_graficzna_model'];
$karta_vram = $_POST['karta_graficzna_pamiec_vram'];
$karta_rodzaj = $_POST['karta_graficzna_rodzaj_pamieci'];
$karta_moc = $_POST['karta_graficzna_rekomendowana_moc_zasilacza'];

$q_karta = "INSERT INTO karta_graficzna (id, producent, model, pamiec_vram, rodzaj_pamieci, rekomendowana_moc_zasilacza) 
            VALUES ('$id', '$karta_producent', '$karta_model', '$karta_vram', '$karta_rodzaj', '$karta_moc')";
$wynik3 = mysqli_query($baza, $q_karta);

$zasilacz_producent = $_POST['zasilacz_producent'];
$zasilacz_model = $_POST['zasilacz_model'];
$zasilacz_moc = $_POST['zasilacz_moc'];
$zasilacz_certyfikat = $_POST['zasilacz_certyfikat'];
$zasilacz_standard = $_POST['zasilacz_standard'];

$q_zas = "INSERT INTO zasilacz (id, producent, model, moc, certyfikat, standard) 
          VALUES ('$id', '$zasilacz_producent', '$zasilacz_model', '$zasilacz_moc', '$zasilacz_certyfikat', '$zasilacz_standard')";
$wynik4 = mysqli_query($baza, $q_zas);

$obudowa_producent = $_POST['obudowa_producent'];
$obudowa_model = $_POST['obudowa_model'];
$obudowa_typ = $_POST['obudowa_typ_obudowy'];
$obudowa_kolor = $_POST['obudowa_kolor'];
$obudowa_okno = $_POST['obudowa_okno_boczne'];

$q_obud = "INSERT INTO obudowa (id, producent, model, typ_obudowy, kolor, okno_boczne) 
           VALUES ('$id', '$obudowa_producent', '$obudowa_model', '$obudowa_typ', '$obudowa_kolor', '$obudowa_okno')";
$wynik5 = mysqli_query($baza, $q_obud);

$ram_producent = $_POST['ram_producent'];
$ram_model = $_POST['ram_model'];
$ram_pojemnosc = $_POST['ram_pojemnosc'];
$ram_taktowanie = $_POST['ram_taktowanie'];
$ram_typ = $_POST['ram_typ_pamieci'];
$ram_cl = $_POST['ram_opoznienie_cl'];

$q_ram = "INSERT INTO ram (id, producent, model, pojemnosc, taktowanie, typ_pamieci, opoznienie_cl) 
          VALUES ('$id', '$ram_producent', '$ram_model', '$ram_pojemnosc', '$ram_taktowanie', '$ram_typ', '$ram_cl')";
$wynik6 = mysqli_query($baza, $q_ram);

$dysk_producent = $_POST['dysk_producent'];
$dysk_model = $_POST['dysk_model'];
$dysk_typ = $_POST['dysk_typ_dysku'];
$dysk_pojemnosc = $_POST['dysk_pojemnosc'];
$dysk_interfejs = $_POST['dysk_interfejs'];

$q_dysk = "INSERT INTO dysk (id, producent, model, typ_dysku, pojemnosc, interfejs) 
           VALUES ('$id', '$dysk_producent', '$dysk_model', '$dysk_typ', '$dysk_pojemnosc', '$dysk_interfejs')";
$wynik7 = mysqli_query($baza, $q_dysk);

if ($wynik1 && $wynik2 && $wynik3 && $wynik4 && $wynik5 && $wynik6 && $wynik7) {
    header("Location: get.php");
} else {
    echo "Coś poszło nie tak przy zapisywaniu";
}

mysqli_close($baza);
?>