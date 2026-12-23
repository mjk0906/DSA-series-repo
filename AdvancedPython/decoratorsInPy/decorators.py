def start_end_decorator(func):

    def wrapper():
        print('start')
        func()
        print('end')
    return wrapper()

name = 'Jason'
@start_end_decorator
def print_name():
    print(name)

