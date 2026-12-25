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