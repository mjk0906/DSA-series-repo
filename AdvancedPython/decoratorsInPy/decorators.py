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

print(help(add5))
print(add5.__name__)
