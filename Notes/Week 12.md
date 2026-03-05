# Monday March 24th
## Time Check
Javi: 9:44
Edward: Gone

## Self Balancing Trees
A balanced tree will have a height difference of at most 1 between its child subtrees
We keep track of the height by taking the depth of the furthest node in the tree

### AVL Node
Attributes:
    -Height
    -Left,Right Child
Balance Factor:
    Height of left minus height of right
    Acceptable values are [-1,1]
    -1 means right is taller than left
     0 is even
    +1 means left is taller than right

We can rebalance the tree through rotations:
    4 types:
        Left
            Added to Right subtree of right subtree
            Right child of root becomes its parent
            
        Right
            Added to left subtree of left subtree
            Left child of root becomes its parent
        Left Right
            Right child of left child
            Make the right child of root's left child the root's left child, with the original child become that one's left
            Make root's new left child its parent

        Right Left
            Left child of right child
            Flip them in the same manner as LR case
            Make root's new right child its parent

# Wednesday March 26th
## Time Check
Javi: 9:45
Edward: 9:57

## AVL Continued
We assume that our tree is already balanced before any modification
Only balance values that should be encountered should be in the range [-2,2]

### Rebalancing
Balance factor = -2:
    -Check sign of BF for right child y of node x
        If -: LL; rotate right at x
        If +: LR; rotate left at y then right at x


# Friday March 28th
## Time Check
Javi: 10:10
Edward: Dead

## Heaps
Value of node should be less than or equal to the value of any of it's child node

We can represent a heap using an array
    Index of child:
        Left: index *2 + 1
        Right: index *2 + 2

### Heapify
    Specific node location index
    Find your way down the path until a leaf node is reached
    Check to ensure heap property is maintained

    Worst case is O(log(n))

    Needs to be a complete binary tree

#### Pseudocode
Heapify(A, size, index){
    Leftmin = index
    Compute leftIndex and rightIndex //Child Nodes
    If(leftIndex < size && A[min], then min = leftIndex)
    If(rightIndex < size and A[rightIndex] < A[min], then min = rightIndex)

    if min != index{

    }
}

### Building a Heap
    Start from the last internal node up until the root
    We can find the last internal node by just finding the parent of the last node

#### Pseudocode
BuildHeap
    LefINdex - size -1
    Compute indexParent if indexLast
    leftIndex = indexParent

    while(index >=0){
    Heapify(A, size, index)
    index--;
}