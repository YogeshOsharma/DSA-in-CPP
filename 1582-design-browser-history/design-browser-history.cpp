class BrowserHistory {
    stack<string>vis;
    stack<string>del;
public:
    BrowserHistory(string homepage) {
        vis.push(homepage);
    }
    
    void visit(string url) {
        vis.push(url);
        while(!del.empty())
        {
            del.pop();
        }
    }
    
    string back(int steps) {
        while(steps-- && vis.size()>1)
        {
            del.push(vis.top());
            vis.pop();
        }
        return vis.top();
    }
    
    string forward(int steps) {
        while(steps-- && !del.empty())
        {
            vis.push(del.top());
            del.pop();
        }
        return vis.top();
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */