import random
import secrets
import numpy as np


a = random.random()
print(a)

a = random.uniform(1,10)
print(a)

##only integers
a = random.randint(1,10) #doesnt include 10
print(a)

a = random.randrange(1,10)
print(a)

a = random.normalvariate(2,0.33)
print(a)

myList = ["A","B","C","D","E"]
a = random.choice(myList)
print(a)

##name,size also can be given to print the list

a = random.sample(myList,3)
print(a)

a = secrets.randbelow(10)
print(a)

a = secrets.randbits(5)
print(a)

a = secrets.choice(myList)
print(a)

np.random.seed(1)
a = np.random.randint(1,10,(3,4))
print(a)

np.random.seed(1)
a = np.random.randint(1,10,(3,4))
print(a)
# both will have same output

arr = np.array(a)
print(arr)
np.random.shuffle(arr)
print(arr)
 