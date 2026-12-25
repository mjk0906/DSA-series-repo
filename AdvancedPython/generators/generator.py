import sys

def myGen():
    yield 1
    yield 2 
    yield 3 

g = myGen()

value = next(g)
print(value)

value = next(g)
print(value)

value = next(g)
print(value)

# basically we can use the function as an iterable without a loop 
#  they also have some default iterables

print(sum(g))  #this would return the remaining sum -> 0
# but as we run the generator , the values vanish

print(sorted(g))

def countdown(num):
    print('Starting')
    while num > 0 :
        yield num 
        num-=1

cd = countdown(4)

print(next(cd))
print(next(cd))
print(next(cd))
print(next(cd))

# generator vs function 

def firstn(n):
    num = 0
    nums = []
    while num < n :
        nums.append(num)
        num+=1 
    return nums

myList = firstn(100000)
# print(sum(myList))
print(sys.getsizeof(myList))

def firstn_gen(n):
    num = 0 
    while num < n :
        yield num 
        num+=1

print(sys.getsizeof(firstn_gen(100000)))

# both print the same thing but generator doesnt need an extra list to print the same output or deliver the same output
# just see the size difference that is the power of generators

