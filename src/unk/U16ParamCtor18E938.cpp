// Constructor of a parameter object holding a tagged u16 array copied from a source, a shared
// reference and a default u16; the current value starts as the first array item. Names are guesses.
#include "types.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

extern u8 gU16ParamVtbl18E938[] __asm__("g_71017B0200");    // --- 0x71017B0200
extern u8 gU16ParamSubVtbl18E938[] __asm__("g_71017B0000"); // --- 0x71017B0000
extern u8 gU16ParamSub2Vtbl18E938[] __asm__("g_71017B00E0"); // --- 0x71017B00E0

struct RefObj18E938 {
    void* mVtbl;
    s32 mRefCount;  // 0x08
};

struct U16ParamSrc18E938 {
    u8 unk00[8];
    s32 mCount;          // 0x08
    s32 mCapacity;       // 0x0C
    u16* mItems;         // 0x10
    u64 mUnk18;          // 0x18
    RefObj18E938* mRef;  // 0x20
    u64 mUnk28;          // 0x28
};

struct U16Param18E938 {
    void* mVtbl;         // 0x00
    u32 mUnk08;          // 0x08
    void* mSubVtbl;      // 0x10
    u16 mValue;          // 0x18
    u16 mUnk1A;          // 0x1A
    void* mSub2Vtbl;     // 0x20
    s32 mCount;          // 0x28
    s32 mCapacity;       // 0x2C
    u16* mItems;         // 0x30
    u64 mUnk38;          // 0x38
    RefObj18E938* mRef;  // 0x40
    u64 mUnk48;          // 0x48
    u16 mDefault;        // 0x50
};

void ConstructU16Param18E938(U16Param18E938* p, const U16ParamSrc18E938* src, const u16* def);  // 0x710018E938

// 0x710018E938
void ConstructU16Param18E938(U16Param18E938* p, const U16ParamSrc18E938* src, const u16* def) {  // hot
    p->mUnk08 = 1;
    p->mVtbl = gU16ParamVtbl18E938;
    u16 d = *def;
    *(u32*)&p->mValue = 0xFFFF005F;
    p->mSubVtbl = gU16ParamSubVtbl18E938;
    p->mSub2Vtbl = gU16ParamSub2Vtbl18E938;
    p->mCount = src->mCount;
    s32 cap = src->mCapacity;
    p->mItems = nullptr;
    p->mCapacity = cap;
    if (src->mCount == 0) {
        if (src->mCapacity == 0)  // cold
            goto copied;  // cold
    }
    {
        u16* items;
        if (cap)
            items = (u16*)AllocTagged(cap * sizeof(u16), 2, 1, 8, "NA(0)", "uint8");
        else
            items = nullptr;  // cold
        p->mItems = items;
        if (s32 n = p->mCount) {
            const u16* s = src->mItems;
            s64 left = n;
#pragma nounroll
            do {
                *items++ = *s++;
            } while (--left != 0);
        }
    }
copied:
    p->mUnk38 = src->mUnk18;
    RefObj18E938* ref = src->mRef;
    p->mRef = ref;
    p->mUnk48 = src->mUnk28;
    if (ref)
        __atomic_add_fetch(&ref->mRefCount, 1, __ATOMIC_SEQ_CST);
    p->mDefault = d;
    if (p->mCount)
        p->mValue = p->mItems[0];
}
