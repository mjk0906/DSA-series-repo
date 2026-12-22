import logging 
import logging.config
from pathlib import Path

log_file = Path(__file__).with_name('file.log')
logging.config.fileConfig(
    Path(__file__).with_name('logging.conf'),
    defaults={'logfilename': str(log_file)},
)
logger = logging.getLogger('simpleExample')

# logging.basicConfig(level=logging.DEBUG ,format='%(asctime)s - %(name)s - %(levelname)s - %(message)s' ,datefmt='%m/%d/%Y %H:%M:%S')

# # create Handler 
# stream_h = logging.StreamHandler()
# file_h = logging.FileHandler('file.log')

# #  level and the format for the handler
# stream_h.setLevel(logging.WARNING)
# file_h.setLevel(logging.ERROR)

# formatter = logging.Formatter('%(name)s - %(levelname)s - %(message)s')
# stream_h.setFormatter(formatter)
# file_h.setFormatter(formatter)

# logger.addHandler(stream_h)
# logger.addHandler(file_h)

# logger.debug('this is a warning')
# logger.warning('this is an error')

#  incase if you want to use a logger such that we import the logging.conf file from outside(no need of basicConfig)

logger.debug('debug notif')


import logging
from logging.handlers import RotatingFileHandler

logger = logging.getLogger(__name__)
logger.setLevel(logging.INFO)

# Roll over after 2KB, and keep backup logs app.log.1, app.log.2, etc.
handler = RotatingFileHandler(
    'app.log',
    maxBytes=2000,
    backupCount=5
)

logger.addHandler(handler)

for _ in range(10000):
    logger.info('Hello, world! SPAM')

## time interval based logging
import logging
import time
from logging.handlers import TimedRotatingFileHandler

logger = logging.getLogger(__name__)
logger.setLevel(logging.INFO)

# s, m, h, d, midnight, w0
handler = TimedRotatingFileHandler(
    'timed_test.log',
    when='s',
    interval=5,
    backupCount=5
)

logger.addHandler(handler)

for _ in range(6):
    logger.info('Hello, world!')
    time.sleep(5)

# you can also use python JSON logger, not an issue this lecture was not that clear as of now
# revise properly