# Monday March 31st
## Time Check
Javi: 9:35
Edward: 9:54

## Heaps Continued


# Friday April 3rd
## Time Check
Javi: 9:56
Edward: 9:31

## Trie operations
Insertion:
    Iterate through each letter of the string, add them as subsequent levels in the tree
    Index will correspond to level in the tree

Deletion:
    Search, delete the appropriate notes
    Delete from the terminal node until another terminal node is reached
        If the node currently has children, only delete the terminal marker
    Can be implemented recursively
    Do not delete the root