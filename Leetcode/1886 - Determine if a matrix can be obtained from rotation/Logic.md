We can find whether or not two matrices are rotatable in one of two ways

The way in the cpp file is by using a new matrix, rotating the initial matrix by 90 degrees, doing so by
setting newMat[x][y] to mat [size - y][x]
We repeat this 4 times. If they do not match at any point, then return false outside the main loop.

We could also do this by means of indexing by checking all 4 possible combinations at once, 
and keeping a counter of how many match with the target matrix. If any of the ints are equal to n*n,
we know that it is attainable by rotation. This solution is roughly the same on time complexity but O(1) space