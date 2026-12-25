// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710139F555[] __asm__("g_710139F555");  // "uint8"
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
u64 Fn_AllocTagged(u64, u64, u64, u64, void*, void*) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct ObjEC679C {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_7100EC679C(ObjEC679C* self, u8* a1) __asm__("Fn_7100EC679C");

// 0x7100EC679C
void Fn_7100EC679C(ObjEC679C* self, u8* a1) {
    u32 v0 = At<u32>(a1, 0x0);
    self->mUnk00 = v0;
    u64 v1 = (u64)(s32)At<u32>(a1, 0x4);
    self->mUnk08 = 0x0;
    self->mUnk04 = (u32)v1;
    u32 v2 = At<u32>(a1, 0x0);
    u32 v3 = At<u32>(a1, 0x4);
    u32 t0 = (u32)(v2 | v3);
    if (!(t0 == 0)) {
        u64 m4;
        u32 m6;
        if ((u32)v1 == 0) {
            m4 = 0x0;
            m6 = v0;
        } else {
            u64 r0 = Fn_AllocTagged(v1, 0x2, 0x1, 0x8, G_71013B3A56, G_710139F555);
            u32 v4 = self->mUnk00;
            m4 = r0;
            m6 = v4;
        }
        self->mUnk08 = m4;
        if (!(m6 == 0)) {
            u64 v5 = At<u64>(a1, 0x8);
            u64 t1 = (u64)(s32)m6;
            u64 l0 = m4;
            u64 l1 = t1;
            u64 l2 = v5;
            for (;;) {  // warm 10
                u32 v6 = (u32)At<u8>((void*)l2, 0x0);  // count 400
                u64 t2 = (u64)(l1 - 0x1ull);  // count 400
                At<u8>((void*)l0, 0x0) = (u8)v6;  // count 400
                if (l1 != 0x1ull) {  // count 400
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x1;  // cold
                    u64 nl1 = t2;  // cold
                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x1;  // cold
                    l0 = nl0;  // cold
                    l1 = nl1;  // cold
                    l2 = nl2;  // cold
                    continue;  // cold
                } else {  // count 400
                    break;  // warm 10
                }
            }
        }
    }
}
