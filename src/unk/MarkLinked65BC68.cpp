// Marks an owner (+0x7B0) and every node a graph lists for a key (up to six, collected on the stack),
// unless the graph is busy. Names are guesses.
#include "types.h"

struct Node65BC68 {
    u8 _000[0x7B0];
    bool mMarked;  // 0x7B0
};

struct NodeList65BC68 {
    s32 mCount;
    Node65BC68* mItems[6];  // 0x08
};

struct Graph65BC68 {
    virtual void v00();
    virtual void v08();
    virtual bool IsBusy();                                  // +0x10
    virtual void Collect(void* key, NodeList65BC68* out);   // +0x18
};

struct Marker65BC68 {
    Node65BC68* mOwner;   // 0x00
    Graph65BC68* mGraph;  // 0x08

    void Mark(void* key);  // 0x710065BC68
};

// 0x710065BC68
void Marker65BC68::Mark(void* key) {  // hot
    mOwner->mMarked = true;
    if (mGraph == nullptr || mGraph->IsBusy())
        return;
    NodeList65BC68 list;
    NodeList65BC68* l = &list;
    l->mCount = 0;
    if (mGraph == nullptr)
        return;
    mGraph->Collect(key, l);
    if (l->mCount != 0) {
#pragma nounroll
        for (Node65BC68 **p = l->mItems, **e = p + l->mCount; p != e; ++p)  // warm 1
            (*p)->mMarked = true;  // cold
    }
}
