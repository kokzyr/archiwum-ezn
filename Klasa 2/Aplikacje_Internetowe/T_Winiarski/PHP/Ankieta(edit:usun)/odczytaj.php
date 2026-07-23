<html>
<head>
    <meta charset="utf-8">
    <link rel="stylesheet" href="css.css" type="text/css">
</head>
<body>
    <div id="a">
    </div>
    <div id="tabela">
        <?php
        $baza = mysqli_connect("localhost", "root", "", "test");
        if (mysqli_connect_errno()) {
            echo "Wystąpił błąd połączenia z bazą";
        }

        $zapytanie = mysqli_query($baza, "SELECT * FROM formularz");
        echo
            "<table border='1px'>
            <tr>
                <th>ID</th>
                <th>Imię</th>
                <th>Nazwisko</th>
                <th>Płeć</th>
                <th>Wiek</th>
                <th>Muzyka</th>
                <th>Przeglądarka</th>
                <th>Komentarz</th>
                <th>Akcje</th>
            </tr>";
        
        while ($row = mysqli_fetch_array($zapytanie)) {
            echo "<tr>
                <td>{$row['id']}</td>
                <td>{$row['imie']}</td>
                <td>{$row['nazwisko']}</td>
                <td>{$row['plec']}</td>
                <td>{$row['wiek']}</td>
                <td>";
            
            // Sprawdzenie czy muzyka to jedna z predefiniowanych lub inna
            $predefiniowane = ['rock', 'heavy_metal', 'pop', 'techno', 'muzyka_powazna'];
            if (in_array($row['muzyka'], $predefiniowane)) {
                echo $row['muzyka'];
            } else {
                echo $row['inna_muzyka'];
            }
            
            echo "</td>
                <td>{$row['przegladarka']}</td>
                <td>{$row['komentarz']}</td>
                <td>
                    <a href='edytuj.php?id={$row['id']}'>Edytuj</a> | 
                    <a href='usun.php?id={$row['id']}' onclick=\"return confirm('Czy na pewno chcesz usunąć ten rekord?')\">Usuń</a>
                </td>
            </tr>";
        }
        echo "</table><br>";
        ?>
        <button id="przy"><a href='formularz.html'>Powrót do formularza</a></button>
    </div>
</body>
</html>