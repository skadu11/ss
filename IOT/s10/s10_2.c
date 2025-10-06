10. Run some python programs on Pi like: 
** 
a) Print a name 'n' times, where name and n are read from standard input, using for and while loops. 
b) Handle Divided by Zero Exception. 
c) Print current time for 10 times with an interval of10seconds. 
d) Read a fileline byline and print the word count of each line 
3.Run some python programs on Pi like: 
(a): Print a name 'n' times, where name and n are read from standard input, using for and while loops. 
****** 
Solution: 
#include using namespace std; 
int main() { 
int i, n; 
cin >> n; 
for (i=0; i<n;i++){ 
cout << "hello world\n"; 
} return 0; 
} 
(b): Handle Divided by Zero Exception. 
Solution: 
#import module sys to get the type of exception 
import sys 
randomlist = ['a', 0, 2] 
for entry in randomlist: 
try: 
print("The entry is", entry) 
r = 1/int(entry) 
= 
break 
except: 
print("Oops!", sys.exc_info()[0],"occured.") 
print("Next entry.") 
print() 
print("The reciprocal of", entry, "is",r) 
(c): Print current time for 10 times with an interval of 10 seconds. 
Solution: 
time = float(input("Input time in seconds: ")) day = time // (24*3600) time time % (24*3600) 
hour = time //3600 
time %-3600 
minutes 
= 
time//60 
time %-60 
seconds = time 
print("d:h:m:s-> %d:%d:%d:%d" % (day, hour, minutes, seconds)) 
(d): Read a file line by line and print the word count of each line. 
Solution: 
fname = input("Enter file name: ") 
num lines =0 
with open(fname, 'r') as f: 
for line in f: 
num lines += 1 
print("Number of lines:") 
print(num_lines) 
