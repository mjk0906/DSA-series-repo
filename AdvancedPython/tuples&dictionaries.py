#tuples are immutable, once they are created at the origin cannot be changed again

mytuple = ("max","rob","jason")
print(mytuple)

item = mytuple[0]
#same iteration through the tuple and also check if an element is present inside a tuple or not

#see how to count and find the index of element in tuple
print(mytuple.count("max"))
print(mytuple.index("rob"))

#start stop index logic same as list i.e. Slicing
# can assign value like column names 
p1 , p2 , p3 = mytuple 
print(p3)

# if u want to include all items in a list(in between the tuple items) then put star
i1 , *i2 = mytuple  #i2 is a list of items
print(i2) 

##large data tuples are efficient
# tuples are created fast , compare with timeit command with lists

##dicts are also easy , see gpt code if needed . dicts are mutable unlike tuples

mydict = {"name" : "jay" , "age" : 28 }
try :
    print(mydict["name"])
except :
    print("error")

# mutable variables cannot be used for hashing