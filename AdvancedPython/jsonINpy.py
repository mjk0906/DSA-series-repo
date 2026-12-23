import json 

person = {"name" : "John","age" : 35, "city":"New York","hasChildren" : True,"Plural": False}

personJSON = json.dumps(person)

print(personJSON)