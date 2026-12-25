import functools

def start_end_decorator(func):
    @functools.wraps(func)
    def wrapper(*args, **kwargs):
        print('start')
        result = func(*args, **kwargs)
        print('end')
        return result
    return wrapper

name = 'Jason'
@start_end_decorator
def print_name():
    print(name)

@start_end_decorator
def add5(x):
    return x+5
print_name()
added = add5(10)
print(added)

# print(help(add5))
# print(add5.__name__)

def repeat(num_times):
    def decorator_repeat(func):
        @functools.wraps(func)
        def wrapper(*args,**kwargs):
            for _ in range(num_times):
                result = func(*args,**kwargs)
            return result 
        return wrapper 
    return decorator_repeat

@repeat(num_times=3)
def greet(name):
    print(f'Hello {name}')

greet('Jay')


# CLass Decorators

class CountCalls :

    def __init__(self,func):
        self.func = func
        self.num_calls = 0

    def __call__(self, *args, **kwargs):
        self.num_calls+= 1
        print(f'This is executed {self.num_calls} times')
        return self.func(*args,**kwargs)

@CountCalls
def SayHello():
    print('Hello')

SayHello()
SayHello()
SayHello()
SayHello()
