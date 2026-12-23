import json 

person = {"name" : "John","age" : 35, "city":"New York","hasChildren" : True,"Plural": False}

personJSON = json.dumps(person, indent=4)

print(personJSON)

with open('person.json','w') as file :
    json.dump(person, file, indent=4)