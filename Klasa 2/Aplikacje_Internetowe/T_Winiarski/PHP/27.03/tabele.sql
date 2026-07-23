CREATE DATABASE dane;

USE dane;

CREATE TABLE dane (

    id INT AUTO_INCREMENT PRIMARY KEY,

    Imie VARCHAR(30),

    Nazwisko VARCHAR(30),

    Ulica VARCHAR(30),

    Nr_domu INT(5),

    Nr_mieszkania INT(5),

    Kod_poctowy VARCHAR(10),

    Miasto VARCHAR(30),

    Kraj VARCHAR(30),

    Telefon VARCHAR(20),

    Fax VARCHAR(20),

    Email VARCHAR(50),

    www VARCHAR(50)

);