<?php

$polaczenie = new mysqli("localhost", "root", "", "sklep");

if ($polaczenie->connect_error) {
    die("Błąd połączenia z bazą danych");
}

$polaczenie->set_charset("utf8");

$sql = "SELECT * FROM produkty";

$wynik = $polaczenie->query($sql);

?>

<!DOCTYPE html>
<html lang="pl">

<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">

    <title>Sklep</title>

    <link rel="stylesheet" href="style.css">
</head>

<body>

<div class="container">

    <!-- TABELA PRODUKTÓW -->

    <div class="produkty">

        <table>

            <thead>
                <tr>
                    <th>PRODUKT</th>
                    <th>ILOŚĆ</th>
                    <th>CENA</th>
                </tr>
            </thead>

            <tbody>

            <?php

            while ($produkt = $wynik->fetch_assoc()) {

                echo "<tr>";

                echo "<td>";

                echo "<input 
                        type='checkbox'
                        class='produkt-checkbox'
                        data-id='" . $produkt["id"] . "'
                        data-nazwa='" . $produkt["nazwa"] . "'
                        data-cena='" . $produkt["cena"] . "'
                    >";

                echo $produkt["nazwa"];

                echo "</td>";

                echo "<td>";

                echo "<input 
                        type='number'
                        class='ilosc'
                        data-id='" . $produkt["id"] . "'
                        value='1'
                        min='1'
                    >";

                echo "</td>";

                echo "<td>";

                echo number_format($produkt["cena"], 2, ",", "");

                echo "</td>";

                echo "</tr>";
            }

            ?>

            </tbody>

        </table>

        <button id="zamow">
            ZAMÓW
        </button>

    </div>


    <!-- PODSUMOWANIE -->

    <div class="podsumowanie">

        <h2>PODSUMOWANIE ZAMÓWIENIA:</h2>

        <table>

            <thead>

                <tr>
                    <th>PRODUKT</th>
                    <th>ILOŚĆ</th>
                    <th>WARTOŚĆ</th>
                </tr>

            </thead>

            <tbody id="podsumowanie">

            </tbody>

            <tfoot>

                <tr>

                    <td colspan="2">
                        <strong>RAZEM:</strong>
                    </td>

                    <td id="razem">
                        0,00
                    </td>

                </tr>

            </tfoot>

        </table>

    </div>

</div>


<script src="script.js"></script>

</body>

</html>

<?php

$polaczenie->close();

?>