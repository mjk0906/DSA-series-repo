def start_end_decorator(func):

    def wrapper(*args, **kwargs):
        print('start')
        func(*args,**kwargs)
        print('end')
    return wrapper()

name = 'Jason'
@start_end_decorator
def print_name():
    print(name)

@start_end_decorator
def add5(x):
    return x+5

added = add5(10)

print(added)