class Solution {
   private:
    bool validTransformation(string c, string n) {
        int diffCounter = 0;
        for (int i = 0; c[i] != '\0'; i++) {
            if (c[i] != n[i]) diffCounter++;
        }
        return diffCounter == 1;
    }

   public:
    int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
        wordList.push_back(beginWord);
        unordered_map<string, vector<string>> Links;

        for (string& s : wordList) {
            for (string& n : wordList) {
                if (validTransformation(s, n)) {
                    Links[s].push_back(n);
                    Links[n].push_back(s);
                }
            }
        }

        int dist = 1;
        unordered_set<string> Visited;

        queue<string> q;
        q.push(beginWord);
        Visited.insert(beginWord);
        while (!q.empty()) {
            dist++;
            int t = q.size();
            for (int i = 0; i < t; i++) {
                string s = q.front();
                q.pop();
                for (string& n : Links[s]) {
                    if (Visited.find(n) != Visited.end()) continue;
                    if (n == endWord) return dist;
                    q.push(n);
                    Visited.insert(n);
                }
            }
        }
        return 0;
    }
};
