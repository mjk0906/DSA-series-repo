from multiprocessing import Process
import os
import time

processes = []
num_processes = os.cpu_count()

def squares(num):
    for i in range (num):
        i*i
        time.sleep(0.1)

# create processes 
for i in range(num_processes):
    p = Process(target=squares, args= (100))
    processes.append(p)

# start 
for p in processes :
    p.start()

for p in processes :
    p.join()

print('end main')