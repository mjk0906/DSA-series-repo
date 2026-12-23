import json
from pathlib import Path

person = {"name" : "John","age" : 35, "city":"New York","hasChildren" : True,"Plural": False}

personJSON = json.dumps(person, indent=4)
# string or dict to JSON
print(personJSON)
#JSON file output
output_file = Path(__file__).with_name('person.json')
with output_file.open('w', encoding='utf-8') as file:
    json.dump(person, file, indent=4)

#from JSON to string or dict

person = json.loads(personJSON)
print(person)

#class to JSON

class User :
    def __init__(self,name,age):
        self.name = name 
        self.age = age

def encode_user(o): ##encoder is needed
    if isinstance(o,User):
        return {'name': o.name,'age': o.age, o.__class__.__name__: True}
    else :
        raise TypeError('not JSON serializable')
user = User('Max',21)
userJSON = json.dumps(user, default=encode_user)

print(userJSON)

from json import JSONEncoder
class UserEncoder(JSONEncoder):

    def default(self,o):
        if isinstance(o,User):
            return {'name': o.name,'age': o.age, o.__class__.__name__: True}
        return JSONEncoder.default(self,o)

# userJSON = json.dumps(user, cls=UserEncoder) but now not needed 
userJSON = UserEncoder().encode(user)
print(userJSON)
#back to original (dct) now
user = json.loads(userJSON)
print(user)

# decode this custom dict created from JSON now
def decode_user(dct):
    if User.__name__ in dct :
        return User(name = dct['name'],age = dct['age'])
    return dct 

user = json.loads(userJSON,object_hook= decode_user) # back to dict but with a format to understand the data
print(type(user))
print(user.name)
print(user.age)
