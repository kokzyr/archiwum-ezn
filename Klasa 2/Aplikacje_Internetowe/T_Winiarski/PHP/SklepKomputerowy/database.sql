CREATE TABLE sklep (
id int(11) NOT NULL AUTO_INCREMENT,
imie varchar(255) NOT NULL,
nazwisko varchar(255) NOT NULL,
produkt varchar(255) NOT NULL,
cena_produktu varchar(255) NOT NULL,
kod_pocztowy varchar(255) NOT NULL,
numer_karty varchar(255) NOT NULL,
dodatkowe_komentarze text NOT NULL,
PRIMARY KEY (id)
);

CREATE TABLE procesor (
id int(11) NOT NULL AUTO_INCREMENT,
producent varchar(255) NOT NULL,
model varchar(255) NOT NULL,
taktowanie varchar(255) NOT NULL,
liczba_rdzeni int(11) NOT NULL,
socket varchar(255) NOT NULL,
PRIMARY KEY (id)
);

CREATE TABLE karta_graficzna (
id int(11) NOT NULL AUTO_INCREMENT,
producent varchar(255) NOT NULL,
model varchar(255) NOT NULL,
pamiec_vram varchar(255) NOT NULL,
rodzaj_pamieci varchar(255) NOT NULL,
rekomendowana_moc_zasilacza varchar(255) NOT NULL,
PRIMARY KEY (id)
);

CREATE TABLE zasilacz (
id int(11) NOT NULL AUTO_INCREMENT,
producent varchar(255) NOT NULL,
model varchar(255) NOT NULL,
moc varchar(255) NOT NULL,
certyfikat varchar(255) NOT NULL,
standard varchar(255) NOT NULL,
PRIMARY KEY (id)
);

CREATE TABLE obudowa (
id int(11) NOT NULL AUTO_INCREMENT,
producent varchar(255) NOT NULL,
model varchar(255) NOT NULL,
typ_obudowy varchar(255) NOT NULL,
kolor varchar(255) NOT NULL,
okno_boczne varchar(255) NOT NULL,
PRIMARY KEY (id)
);

CREATE TABLE ram (
id int(11) NOT NULL AUTO_INCREMENT,
producent varchar(255) NOT NULL,
model varchar(255) NOT NULL,
pojemnosc varchar(255) NOT NULL,
taktowanie varchar(255) NOT NULL,
typ_pamieci varchar(255) NOT NULL,
opoznienie_cl varchar(255) NOT NULL,
PRIMARY KEY (id)
);

CREATE TABLE dysk (
id int(11) NOT NULL AUTO_INCREMENT,
producent varchar(255) NOT NULL,
model varchar(255) NOT NULL,
typ_dysku varchar(255) NOT NULL,
pojemnosc varchar(255) NOT NULL,
interfejs varchar(255) NOT NULL,
PRIMARY KEY (id)
);