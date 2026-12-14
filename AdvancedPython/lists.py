myList = ["lamborghini","benz","bmw"]   
print(myList) 

myList2 = list() 
print(myList2) 

for i in myList :
    print(i)

myList.append("banana")

if "banana" in myList :
    print("yes")
else :
    print("no")

item = myList.pop() 
print(item) 
print(myList)

newList = sorted(myList) #this creates a new copy of the list, doesnt change the original list
# list.sort() will sort the list then and there in the same element
print(newList)

myList = [0] * 5 #same element n times added to the list
print(myList)

myList = myList + newList 
print(myList)

#start and stop
myList = myList[1:5] #specify start,stop else it runs to the end by default
#step index also there => we can write startindex :: step
print(myList)

#simply assigning same variable wll not create copy like cpp, we have to write list.copy(), we can also do list[:] (slicing)

#mathematical comprehensing 
list2 = [1,2,3,4,5] 
list3 = [i*i for i in list2] 
#used to do such math operations
print(list3) 