// Clears the 21 buckets of a table, last one first: every node of a bucket drops its object, has its
// owner list destroyed and goes back to its heap; the bucket's counters are reset (its node range is
// left as it is). M: block layout of the two loops differs; a harness (3000 tables, every
// instruction) found no difference. Names are guesses.
#include "util/Heap.h"

struct OwnerListRaw;
void DestroyOwnerList(OwnerListRaw* list) __asm__("Fn_7100ACFF38");  // 0x7100ACFF38

struct Owned {
    virtual ~Owned();
};

struct Node {
    u8 _00[8];
    Node* mNext;     // 0x08
    u8 mList[0x28];  // 0x10, an owner list
    Owned* mObject;  // 0x38
};

struct Bucket {
    Node* mFirst;  // 0x00
    Node* mEnd;    // 0x08
    u64 m10;
    u64 m18;
    u8 _20[0x10];

    void Clear() {
        for (Node* n = mFirst; n != mEnd;) {
            Node* next = n->mNext;
            if (Owned* o = n->mObject) {
                n->mObject = nullptr;  // cold
                delete o;              // cold
            }
            DestroyOwnerList((OwnerListRaw*)n->mList);
            HeapFree(n);
            n = next;
        }
        m10 = 0;
        m18 = 0;
    }
};

struct BucketTable {
    Bucket mBuckets[21];
};

void ClearBuckets(BucketTable* self) __asm__("fn_710099E970");

// 0x710099E970
void ClearBuckets(BucketTable* self) {
    for (Bucket* b = self->mBuckets + 21; b != self->mBuckets;)
        (--b)->Clear();  // hot
}
