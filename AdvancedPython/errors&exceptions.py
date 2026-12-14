try : 
    b = 4/2
except ZeroDivisionError as e :
    print(e)
except TypeError as e :
    print(e)
except SyntaxError as e :
    print(e)
else :
    print("everthing is fine")
finally :
    print("Updating...")

#exeption,error class in python already has these different errors and exceptions 

class ValueTooHigh(Exception):
    pass 
def check_age(age):
    if age > 18:
        raise ValueTooHigh("You must not be 18 or older") #this method or the way of raise execution will stop the function as this step only(saves time and compute power)

    print("Access granted")

try :
    check_age(21)
except ValueTooHigh as e :
    print(e)
print("Program continues...")