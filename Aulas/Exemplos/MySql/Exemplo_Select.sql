SELECT * FROM Carro;

SELECT Carro_Cor AS Cor
	FROM Carro
    WHERE Carro_Cor LIKE '%V%';
    
SELECT *
	FROM Carro
    WHERE Carro_Id BETWEEN 1 AND 4;
    
SELECT *
	FROM Carro
    WHERE Carro_Cor LIKE '%u%' OR Carro_Cor LIKE '%a';
    
SELECT Carro_Cor, COUNT(Carro_Cor)
	FROM Carro
    GROUP BY Carro_Cor
    HAVING Carro_Cor LIKE '%V%' AND COUNT(Carro_Cor) > 1;
        
SELECT Carro_Cor
	FROM Carro
    GROUP BY Carro_Cor;
    
SELECT COUNT(*) 
	FROM Carro;
    
SELECT SUM(Carro_Marca_Modelo) 
	FROM Carro;
    
SELECT AVG(Carro_Marca_Modelo)
	FROM Carro;
    
SELECT MIN(Carro_Cor)
	FROM Carro;
    
SELECT MAX(Carro_Cor)
	FROM Carro;