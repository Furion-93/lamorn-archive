// Create the node object for a source node: a 0x48-byte object with a unique id (counter 0x7101826E48,
// type 3 in the top four bits) that keeps references to the source's parent and to extra. A source whose
// parent chain starts with type-3 nodes first gets their scales set to 1.5^depth (at most 16); when that
// chain is 8 or more deep the source's cached object (+0x50) is returned instead. Names are guesses.
#include "types.h"

struct Counted {
    void* mVtable;
    s32 mRefs;  // 0x08
};

struct Node {
    u8 _00[0xC];
    u32 mIdBits;  // 0x0C, the type in the top four bits
    u8 _10[0x20 - 0x10];
    Node* mNext;  // 0x20
    u8 _28[0x40 - 0x28];
    f32 mScale;  // 0x40
};

struct Source {
    u8 _00[0x20];
    s16 mIndex;  // 0x20
    u8 _22[0x38 - 0x22];
    Node* mParent;  // 0x38
    u8 _40[0x50 - 0x40];
    void* mCached;  // 0x50
};

struct Made {
    const void* mVtable;  // 0x00
    u32 mUnk08;           // 0x08
    u32 mId;              // 0x0C
    u64 mUnk10;           // 0x10
    u32 mKind;            // 0x18
    u8 _1C[4];
    Node* mParent;        // 0x20
    Counted* mExtra;      // 0x28
    u64 mArg;             // 0x30
    u64 mUnk38;           // 0x38
    f32 mWeight;          // 0x40
    s32 mIndex;           // 0x44
};

extern u8 kBaseVtable[] __asm__("g_71017B28A8");
extern u8 kVtable[] __asm__("g_71017B4448");
extern u32 gNextId __asm__("g_7101826E48");  // 0x7101826E48
void* AllocGameMemory(s32 size, u32 flags, s32 unk, s32* outSize);

static inline u32 NextId() {
    u32 id = __atomic_add_fetch(&gNextId, 1, __ATOMIC_SEQ_CST) & 0xFFFFFFF;
    if (id == 0xFFFFFFF)
        id = __atomic_add_fetch(&gNextId, 1, __ATOMIC_SEQ_CST) & 0xFFFFFFF;  // cold
    return id;
}

void* MakeNode(void* self, u64 arg, Source* src, Counted* extra) __asm__("fn_710031E068");

// 0x710031E068
void* MakeNode(void* self, u64 arg, Source* src, Counted* extra) {
    Node* n = src->mParent;
    if ((n->mIdBits >> 28) == 3) {
        s32 depth = 0;  // cold
        s32 deepest = 0;  // cold
        for (s32 i = 1;; i++, depth++) {  // cold
            n->mScale = 1.5f;  // cold
            if ((u32)i >= 2) {  // cold
                f32 s = 1.5f;  // cold
                for (s32 k = depth; k != 0; k--)  // cold
                    s = s * 1.5f;  // cold
                n->mScale = s;  // cold
                if (s > 16.0f)  // cold
                    n->mScale = 16.0f;  // cold
            }
            deepest = deepest > i ? deepest : i;  // cold
            n = n->mNext;  // cold
            if ((n->mIdBits >> 28) != 3)  // cold
                break;
        }
        if ((u32)deepest >= 8)  // cold
            return src->mCached;  // cold
    }
    Made* m = (Made*)AllocGameMemory(0x48, 1, 10, nullptr);
    Node* parent = src->mParent;
    m->mVtable = kBaseVtable;
    m->mUnk08 = 0;
    m->mId = NextId() | 0x30000000;
    m->mUnk10 = 0;
    m->mKind = 0x3F2;
    m->mVtable = kVtable;
    m->mParent = parent;
    if (parent)
        ((Counted*)parent)->mRefs++;
    m->mExtra = extra;
    if (extra)
        extra->mRefs++;
    m->mArg = arg;
    m->mUnk38 = 0;
    m->mWeight = 1.0f;
    m->mIndex = src->mIndex;
    return m;
}
