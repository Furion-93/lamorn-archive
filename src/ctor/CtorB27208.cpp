// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017B8490[] __asm__("g_71017B8490");
u64 Fn_71002CA6D0(void*, u64, u64, void*, u64) __asm__("Fn_71002CA6D0") NOCAPTURE;
u64 Fn_7100E8C240(u32) __asm__("Fn_7100E8C240");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjB27208 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x14];
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u8 mPadE8[0x30];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0xA];
    u8 mUnk126;  // 0x126
};

void InitB27208(ObjB27208* self, u8* a1, u32 a2);

// 0x7100B27208
void InitB27208(ObjB27208* self, u8* a1, u32 a2) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnkC0;
    u32 t0 = (u32)(v0 | 0x8u);
    if (t0 != 0x8u) {
        return;
    } else {
        u64 v1 = self->mUnk30;
        u32 v2 = (u32)At<u8>((void*)v1, 0x3E);
        if (v2 == 0) {
            u64 v3 = At<u64>(a1, 0x10);  // cold
            u64 v4 = At<u64>((void*)v3, 0x8);  // cold
            u64 t1 = (u64)((u8*)v4) + 0x7F5D0ull;  // cold
            u64 v5 = At<u64>((void*)t1, 0x0);  // cold
            u64 r0 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);  // cold
            At<void*>((void*)r0, 0x0) = G_71017B8490;  // cold
            At<u64>((void*)r0, 0x8) = 0x1100000001;  // cold
            u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x2AC);  // cold
            At<void*>(frame, 0x0) = (u8*)r0 + 0xC;  // cold
            At<u64>(frame, 0x8) = r0;  // cold
            Fn_71002CA6D0((u8*)v5 + 0x290, v6, 0x1, (frame + 0x0), 0x0);  // cold
            ReleaseRefAtWarm1((u8*)frame + 0x8);  // cold
            u64 v11 = At<u64>(a1, 0x10);  // cold
            u64 v12 = At<u64>((void*)v11, 0x8);  // cold
            u64 t6 = (u64)((u8*)v12) + 0x7F5D0ull;  // cold
            u64 v13 = At<u64>((void*)t6, 0x0);  // cold
            u64 v14 = At<u64>((void*)v13, 0x1A0);  // cold
            if (v14 == 0) {  // cold
                return;
            } else {  // cold
                u32 v15 = At<u32>((void*)v14, 0xC);
                u32 t7 = (u32)(0x1u << ((u32)a2 & 31));
                u32 t8 = (u32)(v15 | t7);
                At<u32>((void*)v14, 0xC) = t8;
                Fn_7100E8C240((u64)t8);
                return;
            }
        } else {
            self->mUnk126 = 0x1;
            self->mUnk118 = 0x1;
            u64 t9 = (u64)(a1) + 0x6F0268ull;
            u64 v16 = At<u64>((void*)t9, 0x0);
            u64 v17 = At<u64>((void*)v16, 0xCC);
            u64 v18 = At<u64>((void*)v16, 0xD4);
            self->mUnkD8 = v17;
            self->mUnkE0 = v18;
            return;
        }
    }
}
