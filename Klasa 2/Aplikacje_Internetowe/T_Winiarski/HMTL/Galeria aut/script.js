  // pobieramy duże zdjęcie
  const bigImg = document.getElementById('big');
  
  // pobieramy wszystkie małe zdjęcia
  const thumbs = document.querySelectorAll('.mini img');

  // każdemu małemu zdjęciu dodajemy nasłuchiwanie kliknięcia
  thumbs.forEach(thumb => {
    thumb.addEventListener('click', () => {
      // zamiana src i alt między klikniętym a dużym
     console.log(1);
	  
	  const tmpSrc = bigImg.src;
      const tmpAlt = bigImg.alt;

      bigImg.src = thumb.src;
      bigImg.alt = thumb.alt;

      thumb.src = tmpSrc;
      thumb.alt = tmpAlt;
    });
  });