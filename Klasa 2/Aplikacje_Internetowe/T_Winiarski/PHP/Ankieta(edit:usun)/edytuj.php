<?php
// edytuj.php - edycja rekordu

$baza = mysqli_connect("localhost", "root", "", "test");

if (mysqli_connect_errno()) {
    echo "Wystąpił błąd połączenia z bazą";
    exit;
}

$id = $_GET['id'] ?? '';

// Sprawdzenie czy formularz został wysłany metodą POST (aktualizacja danych)
if ($_SERVER['REQUEST_METHOD'] === 'POST') {
    $id = $_POST['id'];
    $imie = $_POST['imie'];
    $nazwisko = $_POST['nazwisko'];
    $plec = $_POST['plec'];
    $wiek = $_POST['wiek'];
    $muzyka = $_POST['muzyka'];
    $inna_muzyka = $_POST['inna_muzyka'];
    $przegladarka = $_POST['przegladarka'];
    $komentarz = $_POST['komentarz'];
    
    // Jeśli wybrano "inna", użyj wartości z pola inna_muzyka
    if ($muzyka == 'inna' && !empty($inna_muzyka)) {
        $muzyka = $inna_muzyka;
    }
    
    // Aktualizacja rekordu w bazie danych
    $zapytanie = mysqli_query($baza, 
        "UPDATE formularz SET 
            imie = '$imie',
            nazwisko = '$nazwisko',
            plec = '$plec',
            wiek = '$wiek',
            muzyka = '$muzyka',
            inna_muzyka = '$inna_muzyka',
            przegladarka = '$przegladarka',
            komentarz = '$komentarz'
        WHERE id = $id"
    );
    
    if ($zapytanie) {
        echo "Rekord został zaktualizowany poprawnie.";
        echo "<br><a href='odczytaj.php'>Powrót do listy</a>";
        mysqli_close($baza);
        exit;
    } else {
        echo "Błąd: nie udało się zaktualizować rekordu.";
    }
}

// Pobranie danych do edycji (jeśli nie wysłano formularza)
if (!empty($id)) {
    $zapytanie = mysqli_query($baza, "SELECT * FROM formularz WHERE id = $id");
    $row = mysqli_fetch_assoc($zapytanie);
    
    if (!$row) {
        echo "Nie znaleziono rekordu o podanym ID.";
        mysqli_close($baza);
        exit;
    }
} else {
    echo "Brak ID rekordu do edycji.";
    mysqli_close($baza);
    exit;
}

mysqli_close($baza);
?>

<html>
<head>
    <meta charset="utf-8">
    <link rel="stylesheet" href="css.css" type="text/css">
    <title>Edycja danych</title>
</head>
<body>
    <div id="a">
        <h3>Edycja danych klienta</h3>
        <hr>
        <form action="edytuj.php" method="post">
            <input type="hidden" name="id" value="<?php echo $row['id']; ?>" />
            
            Imię:<br/>
            <input type="text" name="imie" value="<?php echo $row['imie']; ?>" /><br/><br/>
            
            Nazwisko:<br/>
            <input type="text" name="nazwisko" value="<?php echo $row['nazwisko']; ?>" /><br/><br/>
            
            Płeć:<br/>
            <input type="radio" name="plec" value="kobieta" <?php if($row['plec'] == 'kobieta') echo 'checked'; ?> />Kobieta
            <input type="radio" name="plec" value="mezczyzna" <?php if($row['plec'] == 'mezczyzna') echo 'checked'; ?> />Mężczyzna<br/><br/>
            
            Wiek:<br/>
            <input type="radio" name="wiek" value="mniej_niz_15" <?php if($row['wiek'] == 'mniej_niz_15') echo 'checked'; ?> />mniej niż 15<br/>
            <input type="radio" name="wiek" value="15-19" <?php if($row['wiek'] == '15-19') echo 'checked'; ?> />15-19<br/>
            <input type="radio" name="wiek" value="20-29" <?php if($row['wiek'] == '20-29') echo 'checked'; ?> />20-29<br/>
            <input type="radio" name="wiek" value="30-39" <?php if($row['wiek'] == '30-39') echo 'checked'; ?> />30-39<br/>
            <input type="radio" name="wiek" value="40-60" <?php if($row['wiek'] == '40-60') echo 'checked'; ?> />40-60<br/>
            <input type="radio" name="wiek" value="wiecej_niz_60" <?php if($row['wiek'] == 'wiecej_niz_60') echo 'checked'; ?> />więcej niż 60<br/><br/>
            
            Muzyka:<br/>
            <input type="radio" name="muzyka" value="rock" <?php if($row['muzyka'] == 'rock') echo 'checked'; ?> />Rock<br/>
            <input type="radio" name="muzyka" value="heavy_metal" <?php if($row['muzyka'] == 'heavy_metal') echo 'checked'; ?> />Heavy Metal<br/>
            <input type="radio" name="muzyka" value="pop" <?php if($row['muzyka'] == 'pop') echo 'checked'; ?> />Pop<br/>
            <input type="radio" name="muzyka" value="techno" <?php if($row['muzyka'] == 'techno') echo 'checked'; ?> />Techno<br/>
            <input type="radio" name="muzyka" value="muzyka_powazna" <?php if($row['muzyka'] == 'muzyka_powazna') echo 'checked'; ?> />Muzyka poważna<br/>
            <input type="radio" name="muzyka" value="inna" <?php if($row['muzyka'] != 'rock' && $row['muzyka'] != 'heavy_metal' && $row['muzyka'] != 'pop' && $row['muzyka'] != 'techno' && $row['muzyka'] != 'muzyka_powazna') echo 'checked'; ?> />Inna (podaj jaką): 
            <input type="text" name="inna_muzyka" value="<?php echo $row['inna_muzyka']; ?>" /><br/><br/>
            
            Przeglądarka:<br/>
            <select name="przegladarka" id="przegladarka">
                <option value="chrome" <?php if($row['przegladarka'] == 'chrome') echo 'selected'; ?>>Chrome</option>
                <option value="opera" <?php if($row['przegladarka'] == 'opera') echo 'selected'; ?>>Opera</option>
                <option value="firefox" <?php if($row['przegladarka'] == 'firefox') echo 'selected'; ?>>Firefox</option>
            </select><br/><br/>
            
            Komentarz:<br/>
            <textarea id="komentarz" name="komentarz" rows="4" cols="50"><?php echo $row['komentarz']; ?></textarea><br/><br/>
            
            <input type="submit" value="Zapisz zmiany" id="przycisk1"/>
        </form>
        <br/>
        <button id="przy"><a href='odczytaj.php'>Powrót do listy</a></button>
    </div>
</body>
</html>