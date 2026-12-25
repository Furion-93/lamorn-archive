// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjFEA80C {
    u32 mUnk00;  // 0x00
    u8 mUnk04;  // 0x04
    u8 mPad5[0x3];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x204];
    u32 mUnk210;  // 0x210
    u32 mUnk214;  // 0x214
    u64 mUnk218;  // 0x218
    u64 mUnk220;  // 0x220
};

void* InitFEA80C(ObjFEA80C* self, u8* a1);

// 0x7100FEA80C
void* InitFEA80C(ObjFEA80C* self, u8* a1) {
    void* m11;
    if ((u64)(u64)self == (u64)a1) {
        m11 = self;
    } else {
        u32 v0 = At<u32>(a1, 0x0);
        self->mUnk00 = v0;
        u32 v1 = (u32)At<u8>(a1, 0x4);
        self->mUnk04 = (u8)v1;
        At<u32>(a1, 0x0) = 0x0;
        At<u8>(a1, 0x4) = 0x0;
        u64 v2 = (u64)(s32)At<u32>(a1, 0x8);
        self->mUnk08 = (u32)v2;
        if ((u32)v2 != 0) {
            u64 t0 = (u64)(v2 << 2);
            u64 l0 = (u64)(u64)(u8*)a1 + 0xC;
            u64 l1 = (u64)(u64)(u8*)self + 0xC;
            u64 l2 = t0;
            for (;;) {
                u32 v3 = At<u32>((void*)l0, 0x0);
                u64 t1 = (u64)(l2 - 0x4ull);
                At<u32>((void*)l1, 0x0) = v3;
                if (l2 == 0x4ull) {
                    break;
                } else {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                    u64 nl2 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                }
            }
        }
        At<u32>(a1, 0x8) = 0x0;
        u64 v4 = self->mUnk218;
        self->mUnk210 = 0x0;
        if (v4 != 0) {
            HeapFree((void*)v4);
        }
        u32 v11 = At<u32>(a1, 0x210);
        self->mUnk210 = v11;
        u32 v12 = At<u32>(a1, 0x214);
        self->mUnk214 = v12;
        u64 v13 = At<u64>(a1, 0x218);
        self->mUnk218 = v13;
        At<u64>(a1, 0x210) = 0x0;
        At<u64>(a1, 0x218) = 0x0;
        u32 v14 = (u32)self->mUnk04;
        u64 m8;
        if (v14 != 0) {
            u64 v15 = self->mUnk218;
            m8 = v15;
        } else {
            m8 = (u64)(u64)(u8*)self + 0xC;
        }
        self->mUnk220 = m8;
        At<void*>(a1, 0x220) = (u8*)a1 + 0xC;
        At<u8>(a1, 0x4) = 0x0;
        m11 = self;
    }
    return m11;
}
