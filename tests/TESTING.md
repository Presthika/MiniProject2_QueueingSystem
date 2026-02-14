# Queue Testing with Notes 

## Test Cases 

### Test 1: Enqueue Until Full

**Purpose: Verify the queue can handle filling to capacity**

**Steps:**
1. Run the program 
2. Select option 9, testing 
3. Look at the first loop for 1-10 
4. Verify the queue size is 10 and the isFull = true
5. Attempt 11th and 12th elements 
6. Verify overflow errors are caught 
7. Or can self test by going to Enqueue option and entering values 

**Expected**
- First 10 enqueue correctly
- Past that there is overflow error 
- Error message displayed 

**Actual**
- 10 elements enqueued successfully
- Error for failed to display 

### Test 2: Dequeue Until Empty 
- Dequeued all the 10 items in order. The attempted extra dequeues got underflow errors so pass. 

### Test 3: Wrap-Around 
- Queue wraps around array right. Pass. 

### Test 4: Mixed Operations 
- Enqueue 2, Dequeue 2, did this 5 times. All operations worked. Pass

Can run tests through the 9th option on the menu for testing. 