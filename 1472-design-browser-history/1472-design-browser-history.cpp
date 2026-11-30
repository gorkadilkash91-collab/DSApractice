class Node {
public:
    string data;
    Node* next;
    Node* back;

    Node(string data) {
        this->data = data;
        next = NULL;
        back = NULL;
    }
};

class BrowserHistory {
public:
    Node* curr;

    BrowserHistory(string homepage) {
        curr = new Node(homepage);
    }

    void visit(string url) {
        Node* temp = new Node(url);

        curr->next = temp;
        temp->back = curr;

        curr = temp;
    }

    string back(int steps) {
        while (steps > 0 && curr->back != NULL) {
            curr = curr->back;
            steps--;
        }

        return curr->data;
    }

    string forward(int steps) {
        while (steps > 0 && curr->next != NULL) {
            curr = curr->next;
            steps--;
        }

        return curr->data;
    }
};

/**
 * Your BrowserHistory object will be instantiated and called as such:
 * BrowserHistory* obj = new BrowserHistory(homepage);
 * obj->visit(url);
 * string param_2 = obj->back(steps);
 * string param_3 = obj->forward(steps);
 */