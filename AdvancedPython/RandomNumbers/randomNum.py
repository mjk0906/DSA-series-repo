import random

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

myList = ['A','B',
          C]
a = random.choice()
print(a)
