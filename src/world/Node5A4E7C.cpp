// Constructor of a scene node with a callback and an entry list (vtable 0x71017D2350, base
// 0x71017BDA60 like InitNode61C964): the base part takes over the description's owned pointers, the
// callback calls fn_7100C29A08 on the node, and the list (108-byte entries) gets room for the count at
// +0x18 of the node's info. Names are guesses.
#include "types.h"
#include "util/Heap.h"

void* operator new[](size_t size, const char* tag, void* heap);
void CopyBytes5A4E7C(void* dst, const void* src, size_t size) __asm__("memcpy");

extern u8 vt_71017BDA60[] __asm__("g_71017BDA60");
extern u8 vt_71017D2350[] __asm__("g_71017D2350");

struct Owned5A4E7C {
    bool mOwned;  // 0x00
    u8 _01[7];
    void* mPtr;   // 0x08
};

struct Desc5A4E7C {
    u8 _00[0x18];
    u32 mId;            // 0x18
    u8 _1C[0x3C - 0x1C];
    bool mFlag;         // 0x3C
    u8 _3D[3];
    Owned5A4E7C mOwnerA;  // 0x40
    Owned5A4E7C mOwnerB;  // 0x50
};

struct Info5A4E7C {
    u8 _00[0x18];
    u32 mEntryCount;  // 0x18
};

struct Entry5A4E7C {
    u8 mData[0x6C];
};

struct Node5A4E7C {
    void* mVtable;          // 0x00
    Owned5A4E7C mOwnerA;    // 0x08
    u32 mId;                // 0x18
    u8 mState : 3;          // 0x1C
    u8 mFlag : 1;
    u8 mKind : 4;
    u8 _1D[3];
    u64 mUnk20;             // 0x20
    bool mOwnedB;           // 0x28
    u8 _29[7];
    Info5A4E7C* mInfo;      // 0x30
    u8 _38[8];
    u64 mUnk40[4];          // 0x40
    u64 mUnk60;             // 0x60
    Node5A4E7C* mTarget;    // 0x68
    void (Node5A4E7C::*mCallback)();  // 0x70
    s32 mCount;             // 0x80
    u32 mCapacity;          // 0x84
    Entry5A4E7C* mEntries;  // 0x88
    u64 mUnk90[4];          // 0x90
    u8 mUnkB0[5];           // 0xB0

    void Callback() __asm__("fn_7100C29A08");  // 0x7100C29A08
};

void InitNode5A4E7C(Node5A4E7C* self, Desc5A4E7C* desc) __asm__("Fn_71005A4E7C");

// M: equiv REAL-EQUAL on tools/synth/Node5A4E7C.py (100 %; the stubbed allocation fills the list so the
// copy path runs); 23 differences (register choice: the original keeps the capacity in w23 and the old
// entries in x1).
// 0x71005A4E7C
void InitNode5A4E7C(Node5A4E7C* self, Desc5A4E7C* desc) {
    self->mVtable = vt_71017BDA60;
    self->mOwnerA.mOwned = desc->mOwnerA.mOwned;
    self->mOwnerA.mPtr = desc->mOwnerA.mPtr;
    desc->mOwnerA.mOwned = false;
    self->mId = desc->mId;
    self->mState = 0;
    self->mFlag = desc->mFlag;
    self->mKind = 13;
    self->mUnk20 = 0;
    self->mOwnedB = desc->mOwnerB.mOwned;
    self->mInfo = (Info5A4E7C*)desc->mOwnerB.mPtr;
    desc->mOwnerB.mOwned = false;
    self->mVtable = vt_71017D2350;
    self->mUnk40[0] = 0;
    self->mUnk40[1] = 0;
    self->mUnk40[2] = 0;
    self->mUnk40[3] = 0;
    self->mUnk60 = 0;
    self->mTarget = self;
    self->mCallback = &Node5A4E7C::Callback;
    self->mCount = 0;
    self->mCapacity = 0;
    self->mEntries = nullptr;
    for (int i = 0; i < 4; i++)
        self->mUnk90[i] = 0;
    for (int i = 0; i < 5; i++)
        self->mUnkB0[i] = 0;
    u32 cap = self->mInfo->mEntryCount;
    if (cap != 0) {
        Entry5A4E7C* fresh = (Entry5A4E7C*)operator new[]((s64)(s32)cap * sizeof(Entry5A4E7C), "NA(0)", nullptr);
        Entry5A4E7C* old = self->mEntries;
        s64 count = self->mCount;
        if (count != 0) {
            Entry5A4E7C* dst = fresh;  // cold
            const Entry5A4E7C* src = old;  // cold
#pragma nounroll
            for (const Entry5A4E7C* end = src + count; src != end; src++, dst++)  // cold
                CopyBytes5A4E7C(dst, src, sizeof(Entry5A4E7C));  // cold
            old = self->mEntries;  // cold
        }
        if (old) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 100
            if (!owner) owner = gDefaultAllocator;  // warm 100
            if (owner)  // warm 100
                owner->Free(old);  // warm 100
        }
        self->mEntries = fresh;
        self->mCapacity = cap;
    }
}
