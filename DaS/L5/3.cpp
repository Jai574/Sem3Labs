#include <bits/stdc++.h>
using namespace std;

struct Node {
    int id, duration;
    Node* next;
    Node(int _id, int _dur) : id(_id), duration(_dur), next(NULL) {}
};

class Playlist {
    Node* head; // pointer to any song (circular)
    unordered_map<int, Node*> mp; // id -> node
public:
    Playlist() : head(NULL) {}

    void AddSongAfter(int X, int Y, int D) {
        Node* newNode = new Node(Y, D);

        if (!head) { // first song
            head = newNode;
            newNode->next = newNode;
            mp[Y] = newNode;
            return;
        }

        Node* curr = mp[X];
        newNode->next = curr->next;
        curr->next = newNode;
        mp[Y] = newNode;
    }

    void RemoveSong(int X) {
        Node* curr = mp[X];
        if (!curr) return;

        if (curr->next == curr) { // only one song
            mp.erase(X);
            delete curr;
            head = NULL;
            return;
        }

        // find previous
        Node* prev = curr;
        while (prev->next != curr) prev = prev->next;

        prev->next = curr->next;
        if (curr == head) head = curr->next;

        mp.erase(X);
        delete curr;
    }

    void PlayFrom(int X, int T) {
        Node* curr = mp[X];
        int total = 0;
        vector<int> result;

        while (total < T) {
            result.push_back(curr->id);
            total += curr->duration;
            curr = curr->next;
        }

        for (int i = 0; i < (int)result.size(); i++) {
            if (i) cout << " ";
            cout << result[i];
        }
        cout << "\n";
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int Q;
    cin >> Q;
    Playlist pl;

    while (Q--) {
        string op;
        cin >> op;
        if (op == "AddSongAfter") {
            int X, Y, D;
            cin >> X >> Y >> D;
            pl.AddSongAfter(X, Y, D);
        } else if (op == "RemoveSong") {
            int X;
            cin >> X;
            pl.RemoveSong(X);
        } else if (op == "PlayFrom") {
            int X, T;
            cin >> X >> T;
            pl.PlayFrom(X, T);
        }
    }
    return 0;
}
