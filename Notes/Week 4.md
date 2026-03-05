# Monday January 27th

## Orders
O(1)->O(log(n))->O(n)->O(n log(n))->O(n^2)->O(n^k)->O(2^n)->O(n!)



## Revisiting

Large List of numbers:
    Iterating through: O(n)
    Using binary search can reduce runtime to O(log(n))
    If T(n) is composed of functions of varying order, grab the one with fastest growth rate

## Brief Overview: Recursion
    Function calls self until base case is met

    int countdown(int n){
        printf("%d\n", n);
        if(n){
            countdown(n - 1);
        }
    }
