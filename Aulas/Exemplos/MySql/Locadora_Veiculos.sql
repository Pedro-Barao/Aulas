
-- usa se isso para atualizar o codigo, drop deleta a tabela
DROP DATABASE IF EXISTS LocadoraVeiculos;
CREATE DATABASE LocadoraVeiculos;
USE LocadoraVeiculos;
-- cria tabela 
CREATE TABLE Marca (

	Marca_Id   INT,
    Marca_Nome VARCHAR(30) NOT NULL,
	
	-- usa se constraint pra atribuir caracteristica / Constraint Nome Caracteristica (onde vai ser aplicada)
	CONSTRAINT PrimaryKey_Marca PRIMARY KEY (Marca_Id)

);

CREATE TABLE Modelo (

	Modelo_Id              INT,
    Modelo_Nome            VARCHAR(30) NOT NULL,
    Modelo_Data_Lancamento DATE        NOT NULL,
    
    CONSTRAINT PrimaryKey_Modelo PRIMARY KEY (Modelo_Id),
    
    CONSTRAINT Lancamento_Modelo CHECK       (Modelo_Data_Lancamento >= '1950-01-01')
    
);

CREATE TABLE Marca_Modelo (

	Marca_Modelo_Id INT,
    FK_Marca        INT NOT NULL,
    FK_Modelo       INT NOT NULL,
    
    CONSTRAINT PrimaryKey_Marca_Modelo PRIMARY KEY (Marca_Modelo_Id),
    
    -- constraint pra FK é diferente/ Constraint Nome Caracteristica references tabela(atributo(tem q ser PK))
    CONSTRAINT ForeignKey_Marca        FOREIGN KEY (FK_Marca)  REFERENCES Marca(Marca_Id),
    
    CONSTRAINT ForeignKey_Modelo       FOREIGN KEY (FK_Modelo) REFERENCES Modelo(Modelo_Id)
    
);


CREATE TABLE Carro (

	Carro_Id 	        INT,
    Carro_Placa         VARCHAR(8)  NOT NULL,
    Carro_Marca_Modelo  INT         NOT NULL,
    Carro_Cor           VARCHAR(15) NOT NULL,
    
    CONSTRAINT   PrimaryKey_Carro        PRIMARY KEY (Carro_Id),
    
    CONSTRAINT   ForeignKey_Marca_Modelo FOREIGN KEY (Carro_Marca_Modelo) REFERENCES Marca_Modelo(Marca_Modelo_Id),
    
    CONSTRAINT   Unique_Carro            UNIQUE      (Carro_Placa)
    
);
-- para inserir coisas na tabela escolhida, o values funciona respectivamente
insert into marca (Marca_Id, Marca_Nome)
values(1, 'Fiat'),
	  (2, 'Porsche'),
      (3, 'Volkswagen'),
      (4, 'BYD'),
      (5, 'Honda');
	
      
insert into modelo (Modelo_Id, Modelo_Nome, Modelo_Data_Lancamento)
values (1, 'Uno','1951-10-22'),
	   (2, 'Cayenne', '2001-05-03'),
       (3, 'SUV', '2008-08-30'),
       (4, 'Dolphin', '2018-04-18'),
       (5, 'Civic', '1973-09-05');
       
insert into marca_modelo (Marca_Modelo_Id, FK_Marca, FK_Modelo)
values (1, 1, 1),
       (2, 2, 2),
       (3, 3, 3),
       (4, 4, 4),
       (5, 5, 5);
       
insert into carro(Carro_Id, Carro_Placa, Carro_Marca_Modelo, Carro_Cor)
values (1, 'abc-1234', 1, 'verde'),
       (2, 'abc-2345', 2, 'vermelha'),
       (3, 'abc-3456', 3, 'cinza'),
       (4, 'abc-4567', 4, 'azul bebê'),
       (5, 'abc-5678', 5, 'preto');

      -- select seleciona, oq vai selecionar, de onde/ * significa tudo
      select * from carro;
      