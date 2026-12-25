// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_71019064F0 __asm__("g_71019064F0");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558") NOCAPTURE;
void Fn_71007B07B4(u64) __asm__("Fn_71007B07B4");
u64 Fn_71007B07C4(u64, void*) __asm__("Fn_71007B07C4");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj7B069C {
    u8 mPad0[0x99];
    u8 mUnk99;  // 0x99
};

void Fn_71007B069C(Obj7B069C* self, u8* a1, u64 a2) __asm__("Fn_71007B069C");

// 0x71007B069C
void Fn_71007B069C(Obj7B069C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk99;
    u32 t0 = (u32)((u32)a2 & 0x1u);
    if (v0 != t0) {
        u32 v1 = G_71019064F0;
        At<u64>(loc8, 0x0) = 0x0;
        At<u64>(loc8, 0x8) = 0x0;
        At<void*>(loc8, 0x10) = G_7101809EB8;
        Fn_7100083558(self, (u8*)a1 + 0x38, (u64)v1, (loc8 + 0x10), (loc8 + 0x0));
        u64 v2 = At<u64>(loc8, 0x8);
        u32 v3 = At<u32>(loc8, 0x0);
        u64 m75;
        if (v3 == 0) {
            m75 = v2;
        } else {
            u64 m66;
            u64 l0 = v2;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v4);
                if (ent0) {
                    u64 v5 = (u64)ent0;
                    u64 v8 = At<u64>((void*)v5, 0x20);
                    if (!(v8 == 0)) {
                        u64 r1 = Fn_71007B07C4(v8, a1);
                        if (!(r1 == 0)) {
                            if ((((u32)a2 >> 0) & 1) == 0) {
                                Fn_71007B07B4(r1);
                            } else {
                                u32 v9 = At<u32>((void*)r1, 0x3C);
                                u32 t5 = (u32)(v9 + 0x1u);
                                At<u32>((void*)r1, 0x3C) = t5;
                            }
                        }
                    }
                }
                u64 v10 = At<u64>(loc8, 0x8);
                u64 v11 = (u64)(s32)At<u32>(loc8, 0x0);
                u64 t6 = (u64)(v10 + (v11 << 2));
                if ((u64)(u64)((u8*)l0 + 0x4) != t6) {
                    l0 = (u64)(u64)(u8*)l0 + 0x4;
                    continue;
                } else {
                    m66 = v10;
                    break;
                }
            }
            m75 = m66;
        }
        self->mUnk99 = (u8)t0;
        Fn_Free(m75);
    }
}
