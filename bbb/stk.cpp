
class Solution {
    
    int push(int x) {
        if(size == capacity) {
            return -1;
        }

        if(size == 0) {
            front = 0;
            back = 0;
        } else {
            back = (back + 1) % capacity;
        }

       arr[back] = x;
       size++;
       return arr[back];
    }    

    int pop() {
        if(size == 0) return -1;
        int remoed = arr[front];

        if(size == 1) {
            front = -1;
            back = -1;
        } else {
            front = (front + 1) % capacity;
        }
         
        size--;
        return removed;
    }

    int top() {
        return arr[front];
    }

    int empty() {
        return size == 0;
    }

}


