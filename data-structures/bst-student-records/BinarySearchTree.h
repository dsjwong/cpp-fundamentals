#ifndef BINARY_SEARCH_TREE_H
#define BINARY_SEARCH_TREE_H
#include <iostream>
class BinarySearchTree {
private:
    int score; int studentId; bool isRoot;
    BinarySearchTree* leftSubTree;
    BinarySearchTree* rightSubTree;
public:
    BinarySearchTree() = delete;
    BinarySearchTree(int score, int studentId, bool isRoot=true);
    BinarySearchTree(const BinarySearchTree& other);
    ~BinarySearchTree();
    void printStudentInfo() const;
    void printFailedInfo() const;
    bool findByScore(int score) const;
    void insert(int score, int studentId);
    void inorderTraversal() const;
    void printAllScoreBelow(int threshold) const;
};
#endif
