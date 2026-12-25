// Collects the handles of a component's entries whose type is 0xFBBDACD (into a handle set) and appends
// them to a handle array, growing it (to the next power-of-two multiple of the needed size, then doubling
// on each push). Only for an enabled and active component. Names are guesses.
// Status M: rewritten from a gen_ctor draft that equiv showed wrong. Register choice and block order
// differ. Hand-made states (tools/synth/Ctor1205250.py, equiv --real --no-step-in): REAL-EQUAL, 74 % / 80 %
// (the rest: growth inside the push loop after the reserve, a zero size; unreachable); wrong growth, copy,
// filter or flag test is caught as weak differences (fixed allocations, close sizes).
#include "memory/Alloc.h"
#include "util/Heap.h"

// handles that live inline up to 32 entries (as in SpawnGroup2DE678.cpp)
struct HandleSet1205250 {
    s32 mCount;        // 0x00
    bool mOnHeap;      // 0x04
    s32 mInlineCount;  // 0x08
    u32 mInline[32];   // 0x0C
    u8 _8C[4];
    s32 mHeapCount;    // 0x90
    s32 mHeapCap;      // 0x94
    u32* mHeap;        // 0x98
    u32* mData;        // 0xA0

    HandleSet1205250()
        : mCount(0), mOnHeap(false), mInlineCount(0), mHeapCount(0), mHeapCap(0), mHeap(nullptr), mData(mInline) {}
    ~HandleSet1205250() { HeapFree(mHeap); }
};

void ReserveSet1205250(HandleSet1205250* s, s64 n) __asm__("Fn_710026E1E0");
void PushSet1205250(HandleSet1205250* s, const u32* h) __asm__("Fn_710026DFF8");

struct HandleArray1205250 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    [[gnu::always_inline]] void Realloc(u32* data, s32 cap) {
        u32* old = mData;
        if (mCount != 0) {
            u32* d = data;
#pragma nounroll
            for (u32 *p = old, *e = old + mCount; p != e; ++p, ++d)
                *d = *p;
            old = mData;
        }
        HeapFree(old);
        mData = data;
        mCapacity = cap;
    }
};

struct Component1205250 {
    u8 _00[0x1C];
    u8 mFlags;       // 0x1C, 0xD8 in the top five bits: enabled and active
    u8 _1D[0xA8 - 0x1D];
    s32 mCount;      // 0xA8
    u8 _AC[4];
    u32* mHandles;   // 0xB0
    u8 _B8[0xC8 - 0xB8];
    s32 mTypeCount;  // 0xC8
    u8 _CC[4];
    u32* mTypes;     // 0xD0
};

void Collect1205250(void* self, Component1205250* comp, HandleArray1205250* out) __asm__("Fn_7101205250");

// 0x7101205250
void Collect1205250(void* self, Component1205250* comp, HandleArray1205250* out) {
    if ((comp->mFlags & 0xF8) != 0xD8)
        return;
    HandleSet1205250 set;
    if (comp->mTypeCount != 0) {
        s64 n = 0;
        for (u32 *t = comp->mTypes, *e = t + comp->mTypeCount; t != e; ++t)
            if (*t == 0xFBBDACD)
                n++;
        if (n != 0) {
            ReserveSet1205250(&set, n);
            for (s32 i = 0; i < comp->mCount; i++)
                if (comp->mTypes[i] == 0xFBBDACD)
                    PushSet1205250(&set, &comp->mHandles[i]);
        }
    }
    u64 need = (s64)out->mCount + (s64)set.mCount;
    if (need > (u64)(s64)out->mCapacity) {
        u32 twice = (u32)out->mCapacity * 2;
        s64 cap = (s32)((u32)set.mCount > twice ? (u32)set.mCount : twice);
        while ((u64)cap < need)
            cap <<= 1;
        u64 size = cap * 4;
        u32* data = size ? (u32*)AllocTagged(size, 2, 1, 8, "NA(0)", "uint8") : nullptr;
        out->Realloc(data, cap);
    }
    for (u32 *p = set.mData, *e = p + set.mCount; p != e; ++p) {
        s32 count = out->mCount;
        if (count >= out->mCapacity) {
            s32 cap = out->mCapacity;
            s32 grown = cap == 0 ? 4 : cap * 2;
            if ((u32)cap < (u32)grown) {
                u32* data = (u32*)AllocTagged((s64)grown * 4, 2, 1, 8, "NA(0)", "uint8");
                out->Realloc(data, grown);
            }
        }
        count = out->mCount;
        out->mCount = count + 1;
        out->mData[count] = *p;
    }
}
