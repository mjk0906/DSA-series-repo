import logging 
logger = logging.getLogger(__name__)

logging.basicConfig(level=logging.DEBUG ,format='%(asctime)s - %(name)s - %(levelname)s - %(message)s' ,datefmt='%m/%d/%Y %H:%M:%S')

# create Handler 
stream_h = logging.StreamHandler()
