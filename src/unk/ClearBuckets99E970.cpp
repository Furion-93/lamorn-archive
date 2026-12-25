// Clears the 21 buckets of a table, last one first: every node of a bucket drops its object, has its
// owner list destroyed and goes back to its heap; the bucket's counters are reset (its node range is
// left as it is). M: block layout of the two loops differs; a harness (3000 tables, every
// instruction) found no difference. Names are guesses.
#include "util/Heap.h"

struct OwnerListRaw;
void DestroyOwnerList99E970(OwnerListRaw* list) __asm__("Fn_7100ACFF38");  // 0x7100ACFF38

struct Owned99E970 {
    virtual ~Owned99E970();
};

struct Node99E970 {
    u8 _00[8];
    Node99E970* mNext;      // 0x08
    u8 mList[0x28];         // 0x10, an owner list
    Owned99E970* mObject;   // 0x38
};

struct Bucket99E970 {
    Node99E970* mFirst;   // 0x00
    Node99E970* mEnd;     // 0x08
    u64 m10;
    u64 m18;
    u8 _20[0x10];

    void Clear() {
        for (Node99E970* n = mFirst; n != mEnd;) {
            Node99E970* next = n->mNext;
            if (Owned99E970* o = n->mObject) {
                n->mObject = nullptr;  // cold
                delete o;              // cold
            }
            DestroyOwnerList99E970((OwnerListRaw*)n->mList);
            HeapFree(n);
            n = next;
        }
        m10 = 0;
        m18 = 0;
    }
};

struct BucketTable99E970 {
    Bucket99E970 mBuckets[21];
};

void ClearBuckets99E970(BucketTable99E970* self) __asm__("fn_710099E970");

// 0x710099E970
void ClearBuckets99E970(BucketTable99E970* self) {
    for (Bucket99E970* b = self->mBuckets + 21; b != self->mBuckets;)
        (--b)->Clear();  // hot
}
