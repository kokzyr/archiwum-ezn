<!DOCTYPE html>
<html lang="pl">
<head>
    <meta charset="UTF-8">
    <meta name="viewport" content="width=device-width, initial-scale=1.0">
    <title>Tworzenie tabeli</title>

    <link rel="stylesheet" href="style.css">
</head>

<body>

    <div class="container">

        <div class="lewa">
            <div id="tabela">
                <?php

                if ($_SERVER["REQUEST_METHOD"] == "POST") {

                    $kolumny = intval($_POST["kolumny"]);
                    $wiersze = intval($_POST["wiersze"]);
                    $poczatek = intval($_POST["poczatek"]);

                    if ($kolumny > 0 && $wiersze > 0) {

                        echo "<table>";

                        $liczba = $poczatek;

                        for ($i = 0; $i < $wiersze; $i++) {

                            echo "<tr>";

                            for ($j = 0; $j < $kolumny; $j++) {

                                echo "<td>" . $liczba . "</td>";

                                $liczba++;
                            }

                            echo "</tr>";
                        }

                        echo "</table>";
                    }
                }

                ?>
            </div>
        </div>


        <div class="prawa">

            <h2>Tworzenie tabeli</h2>

            <form method="POST" id="formularz">

                <label for="kolumny">Liczba kolumn tabeli:</label>
                <input 
                    type="number" 
                    id="kolumny" 
                    name="kolumny" 
                    min="1" 
                    required
                >


                <label for="wiersze">Liczba wierszy tabeli:</label>
                <input 
                    type="number" 
                    id="wiersze" 
                    name="wiersze" 
                    min="1" 
                    required
                >


                <label for="poczatek">Liczba początkowa:</label>
                <input 
                    type="number" 
                    id="poczatek" 
                    name="poczatek" 
                    required
                >


                <button type="submit">
                    UTWÓRZ TABELĘ
                </button>

            </form>

        </div>

    </div>


    <script src="script.js"></script>

</body>
</html>