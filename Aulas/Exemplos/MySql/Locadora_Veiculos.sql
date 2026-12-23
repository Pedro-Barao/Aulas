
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
    Carro_Preco         DECIMAL(9, 2)         NOT NULL,
    Carro_Estoque       INT,
    
    CONSTRAINT   PrimaryKey_Carro        PRIMARY KEY (Carro_Id),
    
    CONSTRAINT   ForeignKey_Marca_Modelo FOREIGN KEY (Carro_Marca_Modelo) REFERENCES Marca_Modelo(Marca_Modelo_Id),
    
    CONSTRAINT   Unique_Carro            UNIQUE      (Carro_Placa)
    
);

CREATE TABLE Venda (

     Venda_Id           INT,
     Preco_Total        DECIMAL(9, 2)     NOT NULL,
     Data_Venda         DATE       NOT NULL,
     

    constraint PrimaryKey_Venda       primary key(Venda_Id)
);

CREATE TABLE Produto_Venda (

	Produto_Venda_Id       INT    PRIMARY KEY,
    Produto_Venda_Qntd     INT    NOT NULL,
    Produto_Venda_PrecoBase DECIMAL(9, 2),
    Produto_Venda_Qntd_Estoque_Consumido    INT,
    Venda_IdFK            INT,
    Carro_IdFK            INT,
    

constraint ForeignKey_Venda_Id  FOREIGN KEY ( Venda_IdFK) REFERENCES Venda(Venda_Id),

constraint ForeignKey_Carro_Id  FOREIGN KEY ( Carro_IdFK) REFERENCES Carro(Carro_Id)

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
       
insert into carro(Carro_Id, Carro_Placa, Carro_Marca_Modelo, Carro_Cor, Carro_Preco, Carro_Estoque)
values (1, 'abc-1234', 1, 'verde', 129328.99, 200),
       (2, 'abc-2345', 2, 'vermelha', 374763.99, 340),
       (3, 'abc-3456', 3, 'cinza', 2683543.99, 100),
       (4, 'abc-4567', 4, 'azul bebê', 2736438.99, 520),
       (5, 'abc-5678', 5, 'preto', 928737.99, 1000);

      -- select seleciona itens, oq vai selecionar, de onde/ * significa tudo
	select * from carro
      
	  -- select * from carro where Carro_Cor = 'verde'; ----> pra selecionar coisas mais especificas
	  -- o = significa igual, LIKE significa parecido(pode se usar % nas aspas simples pra incluir tudo q tiver antes ou depois ou no meio do %)
      -- select * from carro where Carro_cor LIKE '%v%';
      -- BETWEEN ... AND ... afunila a selecao para oq foi delimitado entre
      -- GROUP BY agrupa/sobrepoem os itens da tabela
      -- COUNT() conta tudo q tiver no parenteses ,ou seja, conta quantas vezes se repete os elementos do parenteses
      -- HAVING sempre vem acompanhado do GROUP BY(o contrario n e obrigatorio) ele filtra os itens agrupados
      
      
      
      -- AS significa como, deixa o nome bonitinho( Carro_Cor AS Cor)
      -- SUM() soma
      -- AVG() faz a media instantanea( SELECT AVG(Carro_id) from carro
      -- MAX() se for pra numeros pega o maior, se for pra palavras ele pega o mais distante no alfabeto(MIN e o contrario)
      -- CONCAT() significa concatenar/juntar varios elementos em uma linha(exemplo: select CONCAT(Carro_id, Carro_placa)
      -- UPPER() coloca tudo em capslock, LOWER deixa tudo minusculo
      -- SUBSTRING() estrutura: substring(coluna, inicio, quantos q vao ter)
      
      
      