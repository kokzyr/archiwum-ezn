<?php
$polaczenie = mysqli_connect("localhost", "root", "", "islandia");

if (!$polaczenie) {
    die("Błąd połączenia z bazą danych");
}
?>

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
                $zapytanie = "SELECT nazwa 
                              FROM obiekty 
                              WHERE panstwo = 'Islandia' 
                              AND idRodzaj = 10";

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
                $zapytanie2 = "SELECT nazwa 
                               FROM obiekty 
                               WHERE panstwo = 'Islandia' 
                               AND idRodzaj = 14";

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
    <h2>Galeria</h2>

    <div id="sekcja">
        <?php
        $zapytanie3 = "SELECT idObiekt, plik, nazwa 
                       FROM obiekty 
                       WHERE panstwo = 'Islandia'";

        $wynik3 = mysqli_query($polaczenie, $zapytanie3);

        while ($obiekt = mysqli_fetch_array($wynik3)) {
            $id = $obiekt["idObiekt"];
            $plik = $obiekt["plik"];
            $nazwa = $obiekt["nazwa"];

            echo "<a href='obiekty.php?idObiekt=" . $id . "'>";
            echo "<img src='" . $plik . "' alt='" . $nazwa . "' title='" . $nazwa . "' class='miniatura'>";
            echo "</a>";
        }
        ?>
    </div>
</div>

<footer>
    <hr>
    <p>Autor: 00000000000</p>
</footer>

<?php
mysqli_close($polaczenie);
?>

</body>
</html>
