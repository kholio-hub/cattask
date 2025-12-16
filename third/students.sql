CREATE TABLE students (
    student_id INTEGER,
    name TEXT,
    grade INTEGER
);
INSERT INTO students VALUES
(1,'Alice',89),
(3,'Bob',100),
(5,'Charlie',92),
(4,'Luice',50);
SELECT student_id,name,grade
FROM students
WHERE grade BETWEEN 90 AND 100;
--my knowledge in database not strong enough yet but i did my best 