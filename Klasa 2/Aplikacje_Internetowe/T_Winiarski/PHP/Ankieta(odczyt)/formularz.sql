CREATE DATABASE best;

USE best;

CREATE TABLE formularz
(
    id INT AUTO_INCREMENT PRIMARY KEY,
    imie VARCHAR(50),
    nazwisko VARCHAR(50),
    plec VARCHAR(20),
    wiek VARCHAR(20),
    muzyka VARCHAR(100),
    przegladarka VARCHAR(100),
    komentarz TEXT
);