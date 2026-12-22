import logging 
logger = logging.getLogger(__name__)

logging.basicConfig(level=logging.DEBUG ,format='%(asctime)s - %(name)s - %(levelname)s - %(message)s' ,datefmt='%m/%d/%Y %H:%M:%S')

# create Handler 
stream_h = logging.StreamHandler()
file_h = logging.FileHandler('file.log')

#  level and the format 
stream_h.setLevel(logging.WARNING)
file_h.