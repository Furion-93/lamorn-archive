// Combines ten enabled masks (the first two default to 7, the others to all bits) and tells the
// listeners (member function delegates) when the result changes. Names are guesses.
#include "types.h"

static constexpr u32 kAll = 0xFFFFFFFF;  // the mask of a listener that is off

struct MaskListener;
typedef void (MaskListener::*MaskFn)(void* arg, u32 mask);

struct MaskListenerNode {
    u8 unk00[0x10];
    MaskListenerNode* mNext;  // 0x10
    MaskListener* mObj;       // 0x18
    MaskFn mFn;               // 0x20
};

struct MaskOwner {
    u8 unk000[0x438];
    MaskListenerNode* mListeners;  // 0x438
    u8 unk440[0x10];
    u32 mMask;           // 0x450
    u32 mMasks[10];      // 0x454
    u8 mEnabled[10];     // 0x47C
};

void UpdateMask(MaskOwner* o, void* arg) __asm__("_Z16UpdateMask54C2B8P15MaskOwner54C2B8Pv");  // 0x710054C2B8

// 0x710054C2B8
[[gnu::cold]] void UpdateMask(MaskOwner* o, void* arg) {
    u8 e0 = o->mEnabled[0];
    u32 m0 = o->mMasks[0];
    u32 mask = e0 ? m0 & 7 : 7;
    u8 e1 = o->mEnabled[1];
    u32 m1 = o->mMasks[1];
    mask &= e1 ? m1 : 7;
    u8 e2 = o->mEnabled[2];
    u32 m2 = o->mMasks[2];
    mask &= e2 ? m2 : kAll;
    u8 e3 = o->mEnabled[3];
    u32 m3 = o->mMasks[3];
    mask &= e3 ? m3 : kAll;
    u8 e4 = o->mEnabled[4];
    u32 m4 = o->mMasks[4];
    mask &= e4 ? m4 : kAll;
    u8 e5 = o->mEnabled[5];
    u32 m5 = o->mMasks[5];
    mask &= e5 ? m5 : kAll;
    u8 e6 = o->mEnabled[6];
    u32 m6 = o->mMasks[6];
    mask &= e6 ? m6 : kAll;
    u8 e7 = o->mEnabled[7];
    u32 m7 = o->mMasks[7];
    mask &= e7 ? m7 : kAll;
    u8 e8 = o->mEnabled[8];
    u32 m8 = o->mMasks[8];
    mask &= e8 ? m8 : kAll;
    u8 e9 = o->mEnabled[9];
    u32 m9 = o->mMasks[9];
    mask &= e9 ? m9 : kAll;
    if (o->mMask == mask)
        return;
    MaskListenerNode* n = o->mListeners;
    o->mMask = mask;
    if (!n)
        return;
    do {
        MaskListenerNode* next = n->mNext;
        (n->mObj->*n->mFn)(arg, mask);
        n = next;
    } while (n);
}
