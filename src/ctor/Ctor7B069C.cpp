// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
extern u32 G_71019064F0 __asm__("g_71019064F0");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558") NOCAPTURE;
void Fn_71007B07B4(u64) __asm__("Fn_71007B07B4");
u64 Fn_71007B07C4(u64, void*) __asm__("Fn_71007B07C4");
u64 Free(u64) __asm__("_Z4FreePv");

struct Obj7B069C {
    u8 mPad00[0x99];
    u8 mUnk99;  // 0x99
};

void Fn_71007B069C(Obj7B069C* self, u8* a1, u64 a2) __asm__("Fn_71007B069C");

// 0x71007B069C
void Fn_71007B069C(Obj7B069C* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u32 t0 = (u32)a2 & 1;
    if (self->mUnk99 != t0) {
        u32 v1 = G_71019064F0;
        At<u64>(loc8, 0) = 0;
        At<u64>(loc8, 0x8) = 0;
        At<void*>(loc8, 0x10) = G_7101809EB8;
        Fn_7100083558(self, (u8*)a1 + 0x38, (u64)v1, loc8 + 0x10, loc8);
        u64 v2 = At<u64>(loc8, 0x8);
        u32 v3 = At<u32>(loc8, 0);
        u64 m75;
        if (v3 == 0) {
            m75 = v2;
        } else {
            u64 m66;
            u64 l0 = v2;
            for (;;) {
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, At<u32>(l0, 0));
                if (ent0) {
                    u64 v8 = At<u64>((u64)ent0, 0x20);
                    if (v8 != 0) {
                        u64 r1 = Fn_71007B07C4(v8, a1);
                        if (r1 != 0) {
                            if ((((u32)a2 >> 0) & 1) == 0) {
                                Fn_71007B07B4(r1);
                            } else {
                                At<u32>(r1, 0x3C) = At<u32>(r1, 0x3C) + 1;
                            }
                        }
                    }
                }
                u64 v10 = At<u64>(loc8, 0x8);
                u64 v11 = (u64)(s32)At<u32>(loc8, 0);
                if ((u64)((u8*)l0 + 0x4) != (v10 + (v11 << 2))) {
                    l0 = (u64)l0 + 0x4;
                    continue;
                }
                m66 = v10;
                break;
            }
            m75 = m66;
        }
        self->mUnk99 = (u8)t0;
        Free(m75);
    }
}
