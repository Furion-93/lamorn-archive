#pragma once
// Intrusive doubly linked lists whose nodes have their links at different offsets: the node types are not known,
// only where the links are. Names are guesses.
#include "util/LinkedList.h"

template <u32 At>
struct LinkedNode {
    u8 _00[At];
    LinkedNode* mPrev;  // At
    LinkedNode* mNext;  // At + 8
};

// links at the start of the node
template <>
struct LinkedNode<0> {
    LinkedNode* mPrev;  // 0x00
    LinkedNode* mNext;  // 0x08
};

template <u32 At>
using LinkedNodes = LinkedList<LinkedNode<At>>;

// a place in a list: what erasing a node returns
template <u32 At>
using LinkedPos = typename LinkedNodes<At>::Iterator;
