/*#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
class Graph {
	unordered_map<int, vector<int>> adjList;
public:
	void addEdge(int src, int dest) {
		adjList[src].push_back(dest);
		adjList[dest].push_back(src);
	}
	void display() {
		for (auto& pair : adjList) {
			cout << pair.first << ": ";
			for (int neighbor : pair.second) {
				cout << neighbor << " ";
			}
			cout << endl;
		}
	}
	bool vertexExists(int v) {
		for (auto& pair : adjList) {
			if (pair.first == v) {
				return true;
			}
			return false;
		}
	}
	bool isNeighbor(int src, int target) {
		if (!vertexExists(src)) {
			cout << "Vertex doesn't exits" << endl;
		}
		for (int neighbor : adjList[src]) {
			if (neighbor == target) {
				return true;
			}
		}
		return false;
	}
};
int main() {
	Graph g;
	g.addEdge(0, 1);
	g.addEdge(0, 4);
	g.addEdge(1, 2);
	g.addEdge(2, 3);
	g.display();
	cout << "Is 1 neighbor of 0? " << g.isNeighbor(0, 1) << endl; // 1 (true)
	cout << "Is 4 neighbor of 2? " << g.isNeighbor(2, 4) << endl; // 0 (false)
	cout << "Is 9 neighbor of 1? " << g.isNeighbor(1, 9) << endl; // 0 (false)
}*/