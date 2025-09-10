/*#include<iostream>
#include<vector> //we have to remove this 
#include<unordered_map>
#include<queue>
#include<climits>
#define maxSeats 8
using namespace std;
class graph {
public:
	struct Connection {
		string destination;
		int cost;
	};
	unordered_map<string, vector<Connection>> forestMap;
	void addEdge(string u, string v, int cost, bool direction) {
		forestMap[u].push_back({ v, cost });
		if (direction == 0) {
			forestMap[v].push_back({ u, cost });
		}
	}
	void setUpForest() {
		addEdge("Entrance", "River", 4, 0);
		addEdge("Entrance", "Hill", 2, 0);
		addEdge("River", "Swamp", 5, 0);
		addEdge("Hill", "Cave", 3, 0);
		addEdge("Swamp", "Cave", 2, 0);
		addEdge("Cave", "Old Oak Tree", 6, 0);
		addEdge("Hill", "Dense Forest", 4, 0);
		addEdge("Swamp", "Cliff", 3, 0);
		addEdge("Cliff", "Old Oak Tree", 7, 0);
		addEdge("Old Oak Tree", "Dense Forest", 5, 0);
	}
	void BFSWithCost(string u, string v) {
		unordered_map<string, int> cost;
		unordered_map<string, string> parent;
		queue<string> q;
		for (auto& node : forestMap) {
			cost[node.first] = INT_MAX;
		}
		cost[u] = 0;
		q.push(u);
		while (!q.empty()) {
			string current = q.front();
			q.pop();
			for (const Connection& neighbor : forestMap[current]) {
				string next = neighbor.destination;
				int edgeCost = neighbor.cost;
				if (cost[current] + edgeCost < cost[next]) {
					cost[next] = cost[current] + edgeCost;
					parent[next] = current;
					q.push(next);
				}
			}
		}
		if (cost[v] == INT_MAX) {
			cout << "No path found for treasure" << endl;
			return;
		}
		vector<string> path;
		for (string at = v; at != ""; at = parent[at]) {
			path.push_back(at);
			if (at == u)break;
		}
		cout << "Path from " << u << " to " << v << " is: \n";
		for (int i = path.size() - 1;i >= 0;i--) {
			cout << path[i];
			if (i != 0)cout << " -> ";
		}
		cout << endl;
		cout << "Total cost: " << cost[v] << endl;
	}
};
int main() {
	graph g;
	g.setUpForest();
	g.BFSWithCost("Entrance", "Old Oak Tree");
	system("pause");
	return 0;

}
*/

/*for (string at = v; at != u; at = parent[at]) {
	path.push_back(at);
}
path.push_back(u); // now push the start node safely
*/