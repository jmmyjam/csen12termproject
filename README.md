# csen12termproject

## Application 2:
Assume that the college takes very few transfer students and has most of its students stay for at least one year
(Hints: no frequent insertion and deletion operations). And the maximum student number is given. But it does
require a lot of search operations. Specifically, all of the searches are based on student IDs. The major interfaces
provided by your code should include createDataSet, destroyDataSet, searchID, insertion, deletion.

## Application 3:
Assume a new college that is expanding frequently and dramatically on its student amount. This leads to two
consequences. First, accurately estimating the total number of students is extremely difficult. Second, frequent
insertions and deletions are performed. In addition, the college frequently requires calculating the largest age gap
among its students. Assume that search operations are not performed frequently. Your implementation has to
support searches on either student ID or age. The major interfaces provided by your code should include
createDataSet, destroyDataSet, searchAge, searchID, insertion, deletion, maxAgeGap.

### • Create your data set. For application 1 and 2, you can assume the maximum number of students is 3000 and pass this value as a parameter when creating your data set.
### • Generate 1000 student records with random ages ranging from 18 to 30. Follow the steps below to generate random unique student IDs.
    a. Implement a random integer generator, which randomly generates an integer number as either 1 or 2.
    b. The first student ID can be determined as the return value of the random integer generator (i.e. either 1 or 2).
    c. For each of the remaining student records, the ID field is determined by the previous student’s ID plus the return value of the random integer generator. For example, assuming that the 3 rd student ID is 5, and that 2 is returned as a result of the random integer generator, the 4 th student ID can be then determined as 5 + 2 = 7.
### • Each time when a new student record is generated, insert it into your data set.
### • Randomly generate a student record with ID (ranging from 00001 ~ 2000) and age (ranging from 18~30). Search for the student in your data set. Depending on the specific application, you may do search based on either ID or age.
### • For application 2 and 3, randomly generate a student ID (ranging from 0001 ~ 2000). Delete the record from your data set if it is found. For application 1, randomly generate a student age. Delete all the records with the given age in your data set. 
### • For application 1 and 3, call the maxAgeGap interface and print out the return value.
### • Destroy your data set.