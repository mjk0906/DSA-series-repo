class LRUCache {
public:
    class Node{
        public:
        int k , v ;
        Node* prev ;
        Node* next ;
        Node(int key, int val){
            k = key ;
            v = val ;
            prev=next=NULL ;
        }
    };
    Node* head = new Node(-1,-1) ;
    Node* tail = new Node(-1,-1) ;
    int limit ;
    unordered_map<int,Node*> m ;
    LRUCache(int capacity) {
        limit = capacity ;
        head->next = tail ;
        tail->prev = head ;
    }
    void delNode(Node* oldNode){
        Node* oldPrev = oldNode->prev ;
        Node* oldNext = oldNode->next ;
        oldNext->prev = oldPrev ;
        oldPrev->next = oldNext ;
    }
    void addNode(Node* newNode){
        Node* newNext = head->next ;
        newNode->next = newNext ;
        newNode->prev = head ;
        head->next = newNode ;
        newNext->prev = newNode ;
    }
    int get(int key) {
        if(m.find(key)==m.end()){
            return -1 ;
        }
        Node* ansNode = m[key] ;
        delNode(ansNode) ;
        addNode(ansNode) ; 
        return m[key]->v ;
    }
    
    void put(int key, int value) {
        if(m.find(key)!=m.end()){
            Node* oldNode = m[key] ;
            delNode(oldNode) ;
            m.erase(key) ;
        }
        if(m.size()==limit){
            Node* oldLast = tail->prev ;
            delNode(oldLast) ;
            m.erase(oldLast->k) ;
        }
        Node* newNode = new Node(key,value) ;
        addNode(newNode) ;
        m[key] = newNode ;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */
//very very important computer memory implementation, remember the logic