<?php

$polaczenie = mysqli_connect("localhost", "root", "", "samochody");

if (!$polaczenie) {
    die("Błąd połączenia z bazą danych");
}

mysqli_select_db($polaczenie, "samochody");


// SKRYPT 1 - zapytanie 3

$zapytanie1 = "
SELECT pojazdy.marka, pojazdy.model, pojazdy.cena,
       kolory.nazwa, kolory.doplata
FROM pojazdy
JOIN kolory ON pojazdy.kolor = kolory.id
WHERE pojazdy.model = 'alfa'
";

$wynik1 = mysqli_query($polaczenie, $zapytanie1);


// SKRYPT 2 - zapytanie 4

$zapytanie2 = "
SELECT marka, model, cena
FROM pojazdy
ORDER BY RAND()
LIMIT 2
";

$wynik2 = mysqli_query($polaczenie, $zapytanie2);

$samochod1 = mysqli_fetch_array($wynik2);
$samochod2 = mysqli_fetch_array($wynik2);

?>

<!DOCTYPE html>
<html lang="pl">

<head>

    <meta charset="UTF-8">

    <title>Konfigurator samochodów</title>

    <link rel="stylesheet" href="styl.css">

</head>


<body>


<header>

    <h1>Serwis konfiguracji samochodów</h1>

</header>


<nav>

    <h2>Samochody</h2>
    <h2>Konfigurator</h2>
    <h2>Kontakt</h2>

</nav>


<main>


    <!-- SEKCJA LEWA -->

    <section>

        <table>

            <tr>
                <th>Marka</th>
                <th>Model</th>
                <th>Kolor</th>
                <th>Cena</th>
            </tr>


            <?php

            while ($samochod = mysqli_fetch_array($wynik1)) {

                $cenaCalkowita = $samochod["cena"] + $samochod["doplata"];

                echo "<tr>";

                echo "<td>" . $samochod["marka"] . "</td>";

                echo "<td>" . $samochod["model"] . "</td>";

                echo "<td>" . $samochod["nazwa"] . "</td>";

                echo "<td>" . $cenaCalkowita . "</td>";

                echo "</tr>";
            }

            ?>

        </table>

    </section>


    <!-- SEKCJA ŚRODKOWA -->

    <section>

        <table>

            <tr>

                <th>Konfiguracja</th>

                <th colspan="2">Cena</th>

            </tr>


            <tr>

                <td colspan="3">

                    <img src="a1.jpg" alt="Konfiguracja 1">

                </td>

            </tr>


            <tr>

                <td>Marka</td>

                <td>
                    <?php echo $samochod1["marka"]; ?>
                </td>

                <td rowspan="2">
                    <?php echo $samochod1["cena"]; ?>
                </td>

            </tr>


            <tr>

                <td>Model</td>

                <td>
                    <?php echo $samochod1["model"]; ?>
                </td>

            </tr>


            <tr>

                <td colspan="3">

                    <img src="a2.jpg" alt="Konfiguracja 2">

                </td>

            </tr>


            <tr>

                <td>Marka</td>

                <td>
                    <?php echo $samochod2["marka"]; ?>
                </td>

                <td rowspan="2">
                    <?php echo $samochod2["cena"]; ?>
                </td>

            </tr>


            <tr>

                <td>Model</td>

                <td>
                    <?php echo $samochod2["model"]; ?>
                </td>

            </tr>

        </table>

    </section>


    <!-- SEKCJA PRAWA -->

    <section>

        <h3>111 222 444</h3>

        <img src="a3.png" alt="Samochód">

    </section>


</main>


<footer>

    <p>Stronę wykonał: NUMER_ZDAJĄCEGO</p>

</footer>


<?php

mysqli_close($polaczenie);

?>

</body>

</html>