/*
there is N book, each ith book has A[i] number of pages
you have to allocate books to m number of student so that the maximum number 
of pages allocated to a studnent is minimum
each book shoud be allocated to a student 
each student has to allocate at least one book
allotment should be in contigios order
calculate and return that minimum possible number
return -1 if a vaid assignment is not possible

example: arr = {2,1,3,4}, N = 4, M = 2

            student 1   student 2
1.            2            8 $
2.            3            7 $
3.            6 $          4

in 3. max number of page allotment is min

array A need not to be a sorted array. so, Binary search is not that efficient here

array A = number of pages in books
m = number of students
n = number of books

if m > n ; number of student is greater thannumber of books
no allocation is possible

let suppose we have to find min and max pages we can allocate
min = 0, we do not allocate any book to anyone
max = 10 i.e. sum of all pages, we allocate every book to one student
our actual answer must lies in-between this min and max
range = 0,1,2,3,4,5,6,7,8,9,10

if we have to use binary search here we need to create a logic
which divides our search space into two parts left and right

Now we create aur binary search
set start and end, then find mid
    now we check if that mid value is valid or not
    if its not valid; 
        that means there is no way we can allocate that number of
        pages to a student. Hence, there must be a student with 
        more number of pages than mid.
        we must increase the mid value
        st = mid + 1
    if its valid;
        that means we can allocate that number of pages to a student.
        Hence, there must be a way to minimize that max number of page
        we must decrease the mid value
        end = mid - 1
        but since its a valid answer we should store as a possible answer

how do we check if a value is valid or not?
let suppose we get a mid value
now that is the maximum allowed pages we can allot
we will follow this process

if the number of pages exceed the maxAllowedPage we return false
as there does not exist possible way to allot pages
we take student = 1 as initial state
we keep on alloting pages to a student in contigous order 
until we exceed this maxAllowedPages value
if we exceed we increase the count of student and allot that pages to new student
we keep on repeating this process
if in the end number of student is more than students we have
that number is inValid
else its Valid

*/

#include <iostream>
#include <vector>

using namespace std;

bool isValid(vector<int> &arr, int n, int m, int maxAllowedPages){ // Here mid is the max allowed pages
    int student = 1, pages = 0;

    for(int i = 0; i < n; i++){
        if (arr[i] > maxAllowedPages) return false;
        if (pages + arr[i] <= maxAllowedPages){
            pages += arr[i];
        }else{
            student++;
            pages = arr[i];
        }
    }
    return student > m ? false: true;
    //OR return student > m;
}

int allocateBooks(vector<int> &arr, int n, int m){
    if (m>n) return -1;
    int sum = 0;
    for(int i = 0; i < n; i++){
        sum += arr[i];
    }
    
    int ans = -1;
    int st = 0, end = sum; // Range of possible answer

    while(st <= end){
        int mid = st + (end - st)/2;
        if (isValid(arr, n, m, mid)){ // Left
            ans = mid;
            end = mid - 1;
        }else{ //Right
            st = mid + 1;
        }
    }
    return ans;
}


int main(){
    vector<int> arr = {2,1,3,4};
    int n = 4, m = 2;
    cout << allocateBooks(arr,n,m) << endl;

    return 0;
}