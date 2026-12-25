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

# basically we can 