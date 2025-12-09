#include <gtest/gtest.h>
#include "Node.hpp"

TEST (NodeTest, PushFront) {
    Node* head = nullptr;
    head = push_front(head, 10);
    EXPECT_EQ(head->value, 10);
    head = push_front(head, 20);
    EXPECT_EQ(head->value, 20);
    EXPECT_EQ(head->next->value, 10);
    destroy(head);
}

TEST (NodeTest, PushBack) {
    Node* head = nullptr;
    head = push_back(head, 10);
    EXPECT_EQ(head->value, 10);
    head = push_back(head, 20);
    EXPECT_EQ(head->next->value, 20);
    destroy(head);
}

TEST (NodeTest, Find) {
    Node* head = nullptr;
    head = push_back(head, 10);
    head = push_back(head, 20);
    head = push_back(head, 30);
    
    Node* found = find(head, 20);
    ASSERT_NE(found, nullptr);
    EXPECT_EQ(found->value, 20);
    
    found = find(head, 40);
    EXPECT_EQ(found, nullptr);
    
    destroy(head);
}

TEST (NodeTest, InsertAfter) {
    Node* head = nullptr; 
    head = push_back(head, 10); 
    head = push_back(head, 30); 

    head = insert_after(head, 10, 20); 
    EXPECT_EQ(head->next->value, 20); 

    destroy(head); 
}

TEST(NodeTest, InsertAfterEmpty) {
    Node* head = nullptr; 

    head = insert_after(head, 10, 20);
    EXPECT_EQ(head, nullptr); 
}

TEST(NodeTest, InsertAfterLast) {
    Node* head = nullptr; 
    head = push_back(head, 10); 
    head = push_back(head, 20); 

    head = insert_after(head, 20, 30); 
    EXPECT_EQ(head->next->next->value, 30); 

    destroy(head); 
}

TEST(NodeTest, EraseFirst) {
    Node* head = nullptr;
    head = push_back(head, 10);
    head = push_back(head, 20);
    head = push_back(head, 30);

    head = erase(head, 10);

    EXPECT_EQ(head->value, 20); 

    destroy(head); 
}

TEST(NodeTest, Erase) {
    Node* head = nullptr;
    head = push_back(head, 10);
    head = push_back(head, 20);
    head = push_back(head, 30);

    head = erase(head, 20);

    EXPECT_EQ(head->next->value, 30); 

    destroy(head); 
}

TEST(NodeTest, Size) {
    Node* head = nullptr;
    head = push_back(head, 10);
    head = push_back(head, 20);
    head = push_back(head, 30);

    size_t result = size(head); 

    EXPECT_EQ(result, 3); 

    destroy(head); 
} 

TEST(NodeTest, Reverse) {
    Node* head = nullptr;
    head = push_back(head, 10);
    head = push_back(head, 20);
    head = push_back(head, 30);

    head = reverse(head); 

    EXPECT_EQ(head->value, 30); 
    EXPECT_EQ(head->next->value, 20); 
    EXPECT_EQ(head->next->next->value, 10); 

    destroy(head); 
}

TEST(NodeTest, FindPrevious) {
    Node* head = nullptr;
    head = push_back(head, 10);
    head = push_back(head, 20);
    head = push_back(head, 30);

    Node* result = find_previous(head, 20); 
    EXPECT_EQ(result->value, 10); 

    destroy(head); 
}

TEST(NodeTest, FindPreviousNullPointer) {
    Node* head = nullptr;
    head = push_back(head, 10);
    head = push_back(head, 20);
    head = push_back(head, 30);

    Node* result = find_previous(head, 10); 
    EXPECT_EQ(result, nullptr); 

    destroy(head); 
}