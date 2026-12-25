// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_CInputStream_Read(void*, void*, u64, s32) __asm__("_ZN12CInputStream4ReadEPvmi") NOCAPTURE;
void Fn_CInputStream_ReadBuffered(void*, u64, u64) __asm__("_ZN12CInputStream12ReadBufferedEPvm") NOCAPTURE;
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv") NOCAPTURE;

struct Obj6095CC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void Fn_71006095CC(Obj6095CC* self, u8* a1) __asm__("Fn_71006095CC");

// 0x71006095CC
void Fn_71006095CC(Obj6095CC* self, u8* a1) {
    alignas(4) u8 locC[0x4];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(locC, 0x0) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (locC + 0x0), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(locC, 0x0);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u32 v4 = At<u32>((u8*)v2 + (u64)v3, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)__builtin_bswap32(m6);
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    u32 v7 = self->mUnk00;
    u32 v8 = self->mUnk04;
    u64 t3 = (u64)(s32)v7;
    u64 t4 = (u64)(t3 + (u64)(s32)t2);
    u64 m17;
    if (v8 < (u32)t4) {
        u64 r1 = Fn__ZnamPKcPv(t4, G_71013B3A56, 0x0);  // warm 1
        u64 v9 = self->mUnk08;  // warm 1
        u64 v10 = (u64)(s32)self->mUnk00;  // warm 1
        u64 m9;  // warm 1
        if ((u32)v10 != 0) {  // warm 1
            u8* l0 = (u8*)(v9);  // warm 1
            u64 l2 = r1;  // warm 1
            u8* e1 = (u8*)((u64)(l0 + (v10)));
            for (;;) {  // warm 1
                u32 v11 = (u32)At<u8>(l0, 0x0);  // warm 1
                At<u8>((void*)l2, 0x0) = (u8)v11;  // warm 1
                u8* nl0 = l0 + 0x1;
                if (nl0 != e1) {  // warm 1
                    u64 nl2 = (u64)((u64)l2 + 0x1);  // warm 1
                    l0 = nl0;  // warm 1
                    l2 = nl2;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v12 = self->mUnk08;  // warm 1
            m9 = v12;  // warm 1
        } else {
            m9 = v9;  // warm 1
        }
        Fn_Free(m9);  // warm 1
        self->mUnk08 = r1;  // warm 1
        self->mUnk04 = (u32)t4;  // warm 1
        m17 = r1;  // warm 1
    } else {
        u64 v13 = self->mUnk08;
        m17 = v13;
    }
    u64 t6 = (u64)(m17 + t3);
    u64 t7 = (u64)(s32)t2;
    self->mUnk00 = (u32)t4;
    Fn_CInputStream_ReadBuffered(a1, t6, t7);
}
