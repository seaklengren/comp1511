'''
Problem: print out the grid number that look as below:
1
1 2
1 2 3
1 2 3 4
1 2 3 4 5
*/
'''

j=0
while j <= 5:
    i = 0
    while i < j:
        i += 1
        print(i, end=" ")
    j +=1
    print()