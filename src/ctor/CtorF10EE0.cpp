// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_String_aSERKS_(void*, u64) __asm__("_ZN6StringaSERKS_");

struct ObjF10EE0 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

struct RetF10EE0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetF10EE0 Fn_7100F10EE0(ObjF10EE0* self, u8* a1) __asm__("Fn_7100F10EE0");

// 0x7100F10EE0
RetF10EE0 Fn_7100F10EE0(ObjF10EE0* self, u8* a1) {
    RetF10EE0 ret;
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x8);
    ret.mUnk00 = v1;
    u64 v2 = At<u64>((void*)v0, 0x10);
    ret.mUnk08 = v2;
    u64 v3 = At<u64>((void*)v0, 0x18);
    ret.mUnk10 = v3;
    u64 m4;
    if (v2 != 0) {
        __atomic_add_fetch((u32*)((u8*)v2 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
        u64 v4 = self->mUnk30;  // cold
        m4 = v4;  // cold
    } else {
        m4 = v0;
    }
    u64 v5 = (u64)(s32)At<u32>((void*)m4, 0x70);
    if ((u32)v5 == 0) {
        return ret;
    } else {
        u64 v6 = At<u64>((void*)m4, 0x78);
        u64 t4 = (u64)(v5 + (v5 << 1));
        u64 t5 = (u64)(t4 << 4);
        u32 v7 = At<u32>(a1, 0x0);
        u64 l0 = (u64)((u64)v6 + 0x18);
        u64 l1 = t5;
        for (;;) {
            u32 v8 = At<u32>((void*)l0, -0x18);
            if (v8 == v7) {
                Fn_String_aSERKS_(&ret, l0);  // cold
                return ret;  // cold
            } else {
                u64 t6 = (u64)(l1 - 0x30ull);
                if (l1 != 0x30ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x30);  // warm 10
                    u64 nl1 = t6;  // warm 10
                    l0 = nl0;  // warm 10
                    l1 = nl1;  // warm 10
                    continue;  // warm 10
                } else {
                    return ret;
                }
            }
        }
    }
}
