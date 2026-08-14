#include "BinarySearchTree.h"
using namespace std;

BinarySearchTree::BinarySearchTree(int score, int studentId, bool isRoot)
    : score(score), studentId(studentId), isRoot(isRoot), leftSubTree(nullptr), rightSubTree(nullptr) {}

BinarySearchTree::BinarySearchTree(const BinarySearchTree& other)
    : score(other.score), studentId(other.studentId), isRoot(other.isRoot),
      leftSubTree(nullptr), rightSubTree(nullptr) {
    if (other.leftSubTree) leftSubTree = new BinarySearchTree(*other.leftSubTree);
    if (other.rightSubTree) rightSubTree = new BinarySearchTree(*other.rightSubTree);
}

BinarySearchTree::~BinarySearchTree() {
    delete leftSubTree; leftSubTree = nullptr;
    delete rightSubTree; rightSubTree = nullptr;
}

bool BinarySearchTree::findByScore(int score) const {
    bool found = false;
    if (this->score == score) { found = true; printStudentInfo(); }
    else if (score < this->score && leftSubTree) found = leftSubTree->findByScore(score);
    else if (score > this->score && rightSubTree) found = rightSubTree->findByScore(score);
    if (isRoot && !found) printFailedInfo();
    return found;
}

void BinarySearchTree::insert(int score, int studentId) {
    bool success = false;
    if (score < this->score) {
        if (!leftSubTree) { leftSubTree = new BinarySearchTree(score, studentId, false); success = true; }
        else { leftSubTree->insert(score, studentId); return; }
    } else if (score > this->score) {
        if (!rightSubTree) { rightSubTree = new BinarySearchTree(score, studentId, false); success = true; }
        else { rightSubTree->insert(score, studentId); return; }
    }
    cout << (success ? "Inserted successfully." : "Skipping due to a duplicate.") << endl;
}

void BinarySearchTree::inorderTraversal() const {
    if (leftSubTree) leftSubTree->inorderTraversal();
    printStudentInfo();
    if (rightSubTree) rightSubTree->inorderTraversal();
}

void BinarySearchTree::printAllScoreBelow(int threshold) const {
    if (leftSubTree) leftSubTree->printAllScoreBelow(threshold);
    if (score < threshold) printStudentInfo();
    if (score < threshold && rightSubTree) rightSubTree->printAllScoreBelow(threshold);
}

void BinarySearchTree::printStudentInfo() const {
    cout << "Student Info: [SID: " << studentId << ", Score: " << score << "]." << endl;
}
void BinarySearchTree::printFailedInfo() const {
    cout << "Student not found." << endl;
}
