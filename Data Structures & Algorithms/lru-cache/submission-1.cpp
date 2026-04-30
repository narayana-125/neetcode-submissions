class DLLNode{
public:
    int val;
    int key;
    DLLNode*prev=NULL;
    DLLNode*next=NULL;
};



class LRUCache {
public:
    DLLNode*head=NULL;
    DLLNode*tail=NULL;
    int cap=0;
    unordered_map<int,DLLNode*>mp; // key node map

    LRUCache(int capacity) {
        cap = capacity;
        head = new DLLNode();
        tail = new DLLNode();

        head->next = tail;
        tail->prev = head;
        // head <=> tail
    }
    
    int get(int key) {
        if(mp.find(key)==mp.end()){
            return -1;
        }
        
        // since it's used no we have to move it to begining 
        int val = mp[key]->val;
        // remove node 
        DLLNode*node = mp[key];

        // prev = node = next

        node->prev->next = node->next;
        node->next->prev = node->prev;

        // add it int e begining

        head->next->prev = node;
        node->next = head->next;

        node->prev = head;
        head->next = node;

        return val;
    }
    
    void put(int key, int value) {

        if(mp.find(key)!=mp.end()){
            mp[key]->val = value;
            // and move to ehad;?
            // call get
            get(key);
            return;
        }

        // adding new key;

        DLLNode* newnode = new DLLNode();
        newnode->val = value;
        newnode->key = key;

        mp[key] = newnode;
        
        head->next->prev = newnode;
        newnode->next = head->next;

        newnode->prev = head;
        head->next = newnode;

        if(mp.size()<=cap){
            return;
        }

        // remove last node;

        DLLNode*lastnode = tail->prev;

        lastnode->prev->next = lastnode->next;
        lastnode->next->prev = lastnode->prev;

        mp.erase(lastnode->key);

    }
};
