/*#include <iostream>
using namespace std;
struct node {
    int vertex;
    node* next;
};
class Graph {
    int noOfV;
    node** adjLists; //n array of pointers, each pointing to a linked list
public:
    Graph(int vertices) {
        noOfV = vertices;
        adjLists = new node * [noOfV];
        for (int i = 0;i < noOfV;i++) {
            adjLists[i] = nullptr;
        }
    }
    void addEdge(int u, int v) {
        node* nn1 = new node{ v, adjLists[u] };
        adjLists[u] = nn1;
        
        node* nn2 = new node{ u, adjLists[v] };
        adjLists[v] = nn2;
    }
    //destructor
    ~Graph() {
        for (int i = 0; i < noOfV; i++) {
            node* current = adjLists[i];
            while (current != nullptr) {
                node* next = current->next;
                delete current;
                current = next;
            }
        }
        delete[] adjLists;
    }
    void printGraph() {
        for (int i = 0;i < noOfV;i++) {
            cout << "Vertex: " << i << " ";
            node* temp = adjLists[i];
            while (temp != nullptr) {
                cout << "->" << temp->vertex;
                temp = temp->next;
            }
            cout << endl;
        }
    }
    bool vertexExits(int v) {
        return v >= 0 && v < noOfV;
    }
    bool isNeighbor(int src, int target) {
        if (!vertexExits(src) || !vertexExits(target)) {
            cout << "One or both vertices do not exist.\n";
            return false;
        }
        node* temp = adjLists[src];
        while (temp != nullptr) {
            if (temp->vertex == target) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
};
int main()
{
    Graph g(4);
    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(2, 3);
    g.printGraph();
    cout << "Is 1 neighbor of 0? " << g.isNeighbor(0, 1) << endl; 
    cout << "Is 3 neighbor of 0? " << g.isNeighbor(0, 3) << endl; 
    cout << "Is 6 neighbor of 2? " << g.isNeighbor(2, 6) << endl;

    system("pause");
    return 0;
}*/