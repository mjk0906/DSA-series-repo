from multiprocessing import Process
import os
import time

def squares(num):
    for i in range (num):
        i*i
        time.sleep(0.1)

if __name__ == '__main__':
    processes = []
    num_processes = os.cpu_count() or 1

    # create processes
    for _ in range(num_processes):
        p = Process(target=squares, args=(100,))
        processes.append(p)

    # start and wait for all processes
    for p in processes:
        p.start()

    for p in processes:
        p.join()

    print('end main')
