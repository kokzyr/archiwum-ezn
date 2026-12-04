CREATE TABLE `sprzet`(
	`id` INT AUTO_INCREMENT PRIMARY KEY,
	`nazwa` VARCHAR(50),
	`producent` VARCHAR(40),
	`numer_seryjny` VARCHAR(30),
	`data_zakupu` DATE,
	`cena` DECIMAL(8,2)
);

INSERT INTO `sprzet` (`nazwa`, `producent`, `numer_seryjny`, `data_zakupu`, `cena`) VALUES
('Komputer stacjonarny', 'DELL', 'DELL12345', '2024-02-15', '3200.00'),
('Monitor', 'Samsung', 'SAM98765', '2023-09-10', '850.00'),
('Drukarka', 'HP', 'HP456789', '2024-05-20', '1200.00');
