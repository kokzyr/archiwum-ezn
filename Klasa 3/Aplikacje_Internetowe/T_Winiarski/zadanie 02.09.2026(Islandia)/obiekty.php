<!DOCTYPE html>
<html lang="pl">
<head>
    <meta charset="UTF-8">
    <title>Islandia</title>
    <link rel="stylesheet" href="styl.css">
</head>
<body>

<div id="header">
    <h1><a href="islandia.php">Zwiedzaj Islandię</a></h1>
</div>

<div id="boczny">
    <h3>Do zwiedzania</h3>
    <ul>
        <li>Wodospady:
            <ol>
                <?php
                $polaczenie = mysqli_connect("localhost", "root", "", "islandia");

                if ($polaczenie == FALSE) {
                    echo "Błąd połączenia z bazą danych";
                }

                $zapytanie = "SELECT nazwa FROM obiekty WHERE panstwo = 'Islandia' AND idRodzaj = 10";
                $wynik = mysqli_query($polaczenie, $zapytanie);

                while ($wiersz = mysqli_fetch_array($wynik)) {
                    echo "<li>" . $wiersz["nazwa"] . "</li>";
                }
                ?>
            </ol>
        </li>
        <li>Siedliska zwierząt:
            <ol>
                <?php
                $zapytanie2 = "SELECT nazwa FROM obiekty WHERE panstwo = 'Islandia' AND idRodzaj = 14";
                $wynik2 = mysqli_query($polaczenie, $zapytanie2);

                while ($wiersz2 = mysqli_fetch_array($wynik2)) {
                    echo "<li>" . $wiersz2["nazwa"] . "</li>";
                }
                ?>
            </ol>
        </li>
    </ul>
</div>

<div id="glowny">
    <h2>Opis miejsca</h2>
    <div id="sekcja">
        <?php
        if (isset($_GET["idObiekt"])) {
            $id = $_GET["idObiekt"];

            $zapytanie3 = "SELECT obiekty.plik, obiekty.nazwa, obiekty.nazwaCechy, obiekty.wartoscCechy, obiekty.opis, rodzaje.rodzaj
                           FROM obiekty, rodzaje
                           WHERE obiekty.idRodzaj = rodzaje.idRodzaj AND obiekty.idObiekt = " . $id;

            $wynik3 = mysqli_query($polaczenie, $zapytanie3);
            $dane = mysqli_fetch_array($wynik3);

            echo "<img src='" . $dane["plik"] . "' alt='" . $dane["nazwa"] . "'>";
            echo "<h2>" . $dane["nazwa"] . "</h2>";
            echo "<h3>" . $dane["rodzaj"] . "</h3>";
            echo "<p>" . $dane["nazwaCechy"] . ": " . $dane["wartoscCechy"] . "</p>";
            echo "<p>" . $dane["opis"] . "</p>";
        }

        mysqli_close($polaczenie);
        ?>
    </div>
</div>

<footer>
    <hr>
    <p>Autor: 00000000000</p>
</footer>

</body>
</html>
