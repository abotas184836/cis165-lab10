# cis165-lab10

Required test cases
| Test / data | Expected result | Actual result | Match or correction |
| -------- | -------- | -------- | -------- |
| Program 1: [8,3,12,3,6] | Smallest 3; largest 12. | Largest value: 12; Smallest value: 3. | Match |
| Program 1: [-8,-3,-12,-3,-6] | Smallest -12; largest -3. | Largest value: -3; Smallest value: -12. | Match |
| Program 1: [5,5,5,5,5] | Smallest 5; largest 5. | Largest value: 5; Smallest value: 5. | Match |
| Program 2: [8,10,125,17,50,5,13,138,87,90], target 10 | 2 values below target; 10 itself is excluded. | Count of values less than target: 2. | Match |
| Same Program 2 array, target 0 | 0 values below target. | Count of values less than target: 0. | Match |
| Same Program 2 array, target 200 | 10 values below target. | Count of values less than target: 10. | Match |
| Program 1: [11,9,4,7,16] | Smallest 4; largest 16. | Largest value: 16; Smallest value: 4. | Match |
| Program 2: [11,79,35,58,80,21,59,66,100,98], target 50 | 3 values below target. | Count of values less than target: 3. | Match |
| Program 1: [35,13,52,19,57] | Smallest 13; largest 57. | Largest value: 57; Smallest value: 13. | Match |
| Program 2: [24,74,37,47,70,2,100,19,50,74], target 10 | 1 values below target | Count of values less than target: 1. | Match |

<br>

Why should minimum and maximum start with an actual array element?<br>Minimum and maximum should start with values[0] because it is an actual value in the array. This ensures the program compares the other array elements against a real value. If we initialized them to 0, the results could be incorrect if all array values were positive for the maximum or negative for the minimum.<br><br>
How do your for-loop bounds match the array sizes?<br>The for loops start at index 0 and continue while the index is less than the array size. Using < instead of <= prevents accessing an index outside the array.<br><br>
Why does the count use < rather than <=, and when is the counter initialized?<br>The count uses < because the requirement is to count values strictly less than the target. Using <= would also count values equal to the target, which would produce an incorrect result. The counter is initialized to zero before the loop. This ensures counting starts at zero and increases by one whenever an array element is less than the target.<br><br>
What dooes zero-match, all-match, and repeated-value tests check?<br>These tests help verify that the program works correctly with different types of input. Zero-match tests check that the program correctly displays a count of 0 when no array elements are less than the target. All-match tests check that the program correctly counts all 10 elements when every element is less than the target. Repeated-value tests check that duplicate numbers are counted individually when they are less than the target.<br><br>

The code can be ran using OnlineGD. Upload one .cpp file at a time, select C++17, and click run.
