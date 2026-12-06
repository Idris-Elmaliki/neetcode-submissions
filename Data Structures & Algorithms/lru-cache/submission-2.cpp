class LRUCache {
/*
    We are constructing a LRUCache, we want a time complexity of O(1)!

    constructor - initializes int size in the class. 

    get - return the value of the key, else return -1 if it doesn't exist. 

    put - insert/update a key with the value provided!
        - update: then simply update 
        - insert: 
            - There are two cases:
                1. Insert when the cache isn't at max capacity!
                2. Insert when the cache is at max capacity!
                    - So when we insert at max capacity, we need to pop the cache, such that only the last used value gets popped!
                    - More specifically we pop the last used value (which is at the end of the cache!)

    Now we have the movement logic, the nature of the LRUCache is that after each operation, it's now the most recently used item!
    So we are going move the key to the front!

    Now there are two possibilities:
        1. Update/Get
            - Here we move it from its current spot to the front!
            - We use splice(), so we use this to move the current node to the front!

        2. Insert
            - We just append it to the front!

    From all of this jargin, we can infer that we will use a hashMap + list [doubly as splice is O(1) for a doubly list]!

    More into deletion (breakdown of put):
        - if at max capacity we:
            1. Pop the last node from the hashMap.
            2. Remove the last node from the list. 
            3. Update the list with the new node. 
                - if it already exists, then we use splice
                - else we add it to the front!
                    - also update hashMap here

    - We are going to store the iterators as the values in the map! As we need the address (in terms of iterators) to do things like splice!
*/

    int cacheLimit; 

    std::list<std::pair<int, int>> cache; // We will store the value in the l.l
    std::unordered_map<int, std::list<std::pair<int, int>>::iterator> nodeMap; // this will have the key -> iterator logic!

public:
    LRUCache(int capacity)
    : cacheLimit(capacity) {
        
    }
    
    int get(int key) {
        if(nodeMap.find(key) == nodeMap.end())
            return -1; 
        
        auto it = nodeMap[key]; 
        cache.splice(cache.begin(), cache, it); 

        return cache.front().second; 
    }
    
    void put(int key, int value) {
        if(cache.size() == cacheLimit) {
            if(nodeMap.find(key) == nodeMap.end()) {
                nodeMap.erase(cache.back().first);

                cache.pop_back(); 

                cache.emplace_front(std::make_pair(key, value)); 
                nodeMap.insert({key, cache.begin()}); 
            }
            else {
                auto it = nodeMap[key]; 

                (*it).second = value; 
                cache.splice(cache.begin(), cache, it);
            }
        }
        else {
            if(nodeMap.find(key) == nodeMap.end()) {
                cache.emplace_front(std::make_pair(key, value)); 
                nodeMap.insert({key, cache.begin()});    
            }
            else {
                auto it = nodeMap[key]; 

                (*it).second = value; 
                cache.splice(cache.begin(), cache, it); 
            }
        }
    }
};
