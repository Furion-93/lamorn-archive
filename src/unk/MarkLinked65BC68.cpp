// Marks an owner (+0x7B0) and every node a graph lists for a key (up to six, collected on the stack),
// unless the graph is busy. Names are guesses.
#include "types.h"

struct Node {
    u8 _000[0x7B0];
    bool mMarked;  // 0x7B0
};

struct NodeList {
    s32 mCount;
    Node* mItems[6];  // 0x08
};

struct Graph {
    virtual void Unk00();
    virtual void Unk08();
    virtual bool IsBusy();                           // +0x10
    virtual void Collect(void* key, NodeList* out);  // +0x18
};

struct Marker {
    Node* mOwner;   // 0x00
    Graph* mGraph;  // 0x08

    void Mark(void* key) __asm__("_ZN12Marker65BC684MarkEPv");  // 0x710065BC68
};

// 0x710065BC68
void Marker::Mark(void* key) {  // hot
    mOwner->mMarked = true;
    if (mGraph == nullptr || mGraph->IsBusy())
        return;
    NodeList list;
    NodeList* l = &list;
    l->mCount = 0;
    if (mGraph == nullptr)
        return;
    mGraph->Collect(key, l);
    if (l->mCount != 0) {
#pragma nounroll
        for (Node **p = l->mItems, **e = p + l->mCount; p != e; ++p)  // warm 1
            (*p)->mMarked = true;  // cold
    }
}
