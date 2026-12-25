from threading import Thread
import time

def squares(num):
    for i in range(num):
        i*i
        time.sleep(0.1)

if __name__ == '__main__':
    threads = []
    num_threads = 10

    # create processes
    for _ in range(num_threads):
        p = Thread(target=squares, args=(100,))
        threads.append(p)

    # start and wait for all processes
    for p in threads:
        p.start()

    for p in threads:
        p.join()

    print('end main')