// Adds a pointer to a registry list under the registry's spin lock: up to 0x400 entries live in the list
// itself, past that they all move to a heap array (Fn_71002D3C18 / Fn_71002D3B14) and stay there.
// Names are guesses.
#include "util/SharedHandle.h"

struct HeapPtrs2D3914 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void** mData;   // 0x08
};

struct PtrList2D3914 {
    s32 mCount;               // 0x00
    bool mOnHeap;             // 0x04
    s32 mInlineCount;         // 0x08
    void* mInline[0x400];     // 0x10
    HeapPtrs2D3914 mHeap;     // 0x2010
    void** mData;             // 0x2020, the heap array's data while mOnHeap
};

struct Registry2D3914 {
    u8 _00[0x34];
    SpinLock mLock;  // 0x34
    u8 _3C[0x1E0B8 - 0x3C];
    PtrList2D3914 mList;  // 0x1E0B8
};

extern Registry2D3914* gRegistry2D3914 __asm__("g_7101852310");  // 0x7101852310

void ReserveList2D3914(PtrList2D3914* list, u64 count) __asm__("Fn_71002D3B74");
void ReserveHeap2D3914(HeapPtrs2D3914* a, u64 count) __asm__("Fn_71002D3C18");
void PushHeap2D3914(HeapPtrs2D3914* a, void* const* value) __asm__("Fn_71002D3B14");
void PushHeapAgain2D3914(HeapPtrs2D3914* a, void* const* value) __asm__("fn_71002D3BB8");

void RegisterPtr2D3914(void* p) __asm__("fn_71002D3914");

// Status M: REAL-EQUAL apart from weak notes on hand-made states (tools/synth/RegisterPtr2D3914.py,
// --no-step-in), 96 % covered, 0 different. The only notes are on the stack word after &p, which the push
// callee does not read (it takes a void* const*): the original keeps the lock loop constants in x25 / x20
// and stores p inside its register save area. A wrong inline index, a heap threshold of 0x400 and a wrong
// moved entry are caught (DIFFERENT).
// 0x71002D3914
void RegisterPtr2D3914(void* p) {
    Registry2D3914* r = gRegistry2D3914;
    r->mLock.Lock();
    PtrList2D3914* l = &gRegistry2D3914->mList;
    u32 cap = l->mOnHeap ? l->mHeap.mCapacity : 0x400;
    if ((u32)(l->mCount + 1) > cap) {
        ReserveList2D3914(l, (s64)(s32)cap + 0x10);
        l = &gRegistry2D3914->mList;
    }
    if ((u32)(l->mCount + 1) >= 0x401 && !l->mOnHeap) {
        l->mOnHeap = true;
        ReserveHeap2D3914(&l->mHeap, (s64)(l->mCount + 1));
        for (s32 i = 0; i < l->mInlineCount; i++)
            PushHeap2D3914(&l->mHeap, &l->mInline[i]);
        l->mData = l->mHeap.mData;
    }
    if (l->mOnHeap) {
        PushHeapAgain2D3914(&l->mHeap, &p);
        l->mData = l->mHeap.mData;
    } else {
        l->mInline[l->mInlineCount] = p;
        l->mInlineCount++;
    }
    l->mCount++;
    r->mLock.Unlock();
}
