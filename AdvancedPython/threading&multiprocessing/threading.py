from multiprocessing import Process
import os

processes = []
num_processes = os.cpu_count()

def squares(num):
    for i in range (num):
        i*i

# create processes 
for i in range(num_processes):
    p = Process(target=squares, args= (100))
    processes.append(p)