<html>
<head>
    <meta charset="utf-8">
    <link rel="stylesheet" href="css.css" type="text/css">
</head>
<body>
    <div id="a">
        <?php
            if ($_SERVER['REQUEST_METHOD'] === 'POST'){
                $imie = $_POST['imie'] ?? '';
                $nazwisko = $_POST['nazwisko'] ?? '';
                $plec = $_POST['plec'] ?? '';
                $wiek = $_POST['wiek'] ?? '';
                $muzyka = $_POST['muzyka'] ?? '';
                $inna_muzyka = $_POST['inna_muzyka'] ?? '';
                $przegladarka = $_POST['przegladarka'] ?? '';
                $komentarz = $_POST['komentarz'] ?? '';

                if($imie and $nazwisko and $plec and $wiek and $muzyka and $przegladarka and $komentarz)
                {
                    $connection = mysqli_connect('localhost', 'root', '', 'test')
                        or die ('Brak polaczenia z serwerem MySQL');

                    $zapytanie = mysqli_query($connection, 
                    "INSERT INTO `formularz` (imie,nazwisko,plec,wiek,muzyka,inna_muzyka,przegladarka,komentarz) 
                    VALUES ('$imie','$nazwisko','$plec','$wiek','$muzyka','$inna_muzyka','$przegladarka','$komentarz')"
                    );

                    if($zapytanie) echo "Rekord zostal dodany poprawnie.";
                    else echo "Błąd nie udało sie dodac nowego rekordu.";

                    mysqli_close($connection);
                }
            }
            

            
        ?>
        <button id="przy"><a href='formularz.html'>Powrót do formularza</a></button>
    </div>
</body>
</html>