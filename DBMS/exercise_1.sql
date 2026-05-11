Create database School;
use School;
Create table Student(Student_Name varchar(50), Age int, Place varchar(50));

INSERT INTO Student (Student_Name, Age, Place)
VALUES
('Akhil', 20, 'Trivandrum'),
('Manju', 18, 'Ernakulam'),
('Shareef', 13, 'Palakkad'),
('Praveen', 32, 'Thrissur'),
('John', 22, 'Trivandrum'),
('Akhil', 18, 'Ernakulam'),
('Aneesh', 14, 'Kottayam'),
('Lakshmi', 20, 'Kozhikode'),
('Cyril', 12, 'Ernakulam'),
('Santosh', 28, 'Malappuram');

Select * from Student;

Desc Student;

-- Add a new column Gender to the table.
Alter table Student add Gender varchar(20);


-- Modify the Age column to accept only up to 2 digits.
Alter TABLE Student Modify Age int(2);
Desc Student;

set sql_safe_updates = 0;
update Student set Age=14 where Age=200;


-- Rename the column Place to City.
ALTER TABLE Student CHANGE COLUMN Place City varchar(50);


-- Update Gender of Akhil to 'Male'. and correct all of them
UPDATE Student set Gender = "Male" where Student_Name != "Manju" and Student_Name != "Lakshmi";
Select * from Student;
UPDATE Student set Gender = "Female" where Student_Name = "Manju" or Student_Name = "Lakshmi";


-- Increase the age of all students from 'Ernakulam' by 1.
Update Student Set Age=Age+1 where City="Ernakulam";
Select * from Student;


-- Delete the record of the student named 'Cyril'.
Delete from Student where Student_Name="Cyril";


-- Delete all students whose age is less than 15.
DELETE FROM Student where Age < 15;

-- Select students from 'Ernakulam' and age above 15.
Select * from Student Where City = "Ernakulam" and Age > 15;

-- Select students who are from 'Trivandrum' or 'Thrissur'.
select * from Student where City="Trivandrum" or City="Thrissur";

-- Select students whose age is between 18 and 25.
Select * from Student where Age >= 18 and Age <=25;

-- Show all unique places (cities) from the table.
Select distinct City from Student;

-- Show unique ages present in the table.
Select distinct Age from Student;





