// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013CF500[] __asm__("g_71013CF500");
extern u8 G_71013D20FC[] __asm__("g_71013D20FC");

struct Obj1CB870 {
    u8 mPad0[0xB0];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x10];
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x4];
    u64 mUnkD0;  // 0xD0
};

u32 Get1CB870(Obj1CB870* self, u8* a1);

// 0x71001CB870
u32 Get1CB870(Obj1CB870* self, u8* a1) {
    u64 t0 = (u64)(a1) + 0x6F0298ull;
    u64 v0 = At<u64>((void*)t0, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u32 v2 = (u32)At<u8>((void*)v1, 0x134);
    u64 v3 = At<u64>((void*)v1, 0x190);
    if ((v2 == 0x0u) ? v3 != 0x0ull : 1) {
        u64 v4 = At<u64>((void*)v1, 0x1D0);  // warm 10
        u32 v5 = (u32)At<u8>((void*)v4, 0x134);  // warm 10
        u64 m0;  // warm 10
        if (v5 != 0) {  // warm 10
            m0 = (u64)(u64)G_71013CF500;
        } else {  // warm 10
            u64 v6 = At<u64>((void*)v4, 0x190);
            u64 t1 = (u64)((v6 == 0x0ull) ? (u64)(u64)G_71013CF500 : (u64)(u64)((u8*)v6 + 0x710));
            m0 = t1;
        }
        u64 v7 = self->mUnkD0;  // warm 10
        u64 v8 = (u64)(s32)self->mUnkC8;  // warm 10
        u64 m12;  // warm 10
        if ((u32)v8 == 0) {  // warm 10
            u64 t2 = (u64)(v7 + (v8 << 2));
            u64 m3;
            if (v7 != t2) {
                u64 v9 = self->mUnkB0;
                u64 t3 = (u64)(v7 - v7);
                u64 t4 = (u64)(v9 + t3);
                m3 = t4;
            } else {
                m3 = (u64)(u64)G_71013CE3C0;
            }
            m12 = m3;
        } else {  // warm 10
            u64 t5 = (u64)(v8 << 2);
            u64 m6;
            u64 l0 = v7;
            u64 l1 = t5;
            for (;;) {
                u32 v10 = At<u32>((void*)l0, 0x0);
                if (v10 == 0xAFD50F72u) {
                    u64 t6 = (u64)&((f32*)(v7))[v8];
                    if (l0 != t6) {
                        u64 v11 = self->mUnkB0;
                        u64 t7 = (u64)(l0 - v7);
                        u64 t8 = (u64)(v11 + t7);
                        m6 = t8;
                        break;
                    } else {
                        m6 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                } else {
                    u64 t9 = (u64)(l1 - 0x4ull);  // warm 10
                    if (l1 != 0x4ull) {  // warm 10
                        u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                        u64 nl1 = t9;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {  // warm 10
                        m6 = (u64)(u64)G_71013CE3C0;
                        break;
                    }
                }
            }
            m12 = m6;
        }
        u32 v12 = At<u32>((void*)m12, 0x0);  // warm 10
        u64 m28;  // warm 10
        u64 m25;  // warm 10
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v12, 0xAFD50F72u);  // warm 10
        if (!ent0) {  // warm 10
            m25 = 0x0;
        } else {  // warm 10
            u64 m22;
            u64 m19;
            u64 m16;
            u64 v13 = (u64)ent0;
            m16 = v13;
            m19 = m16;
            m22 = m19;
            m25 = m22;
        }
        m28 = m25;  // warm 10
        u64 t14 = (u64)((m28 == 0x0ull) ? (u64)(u64)G_71013D20FC : (u64)(u64)((u8*)m28 + 0x38));  // warm 10
        u32 v18 = At<u32>((void*)t14, 0x0);  // warm 10
        u32 v19 = At<u32>((void*)m0, 0x0);  // warm 10
        if ((u32)(v19 & v18) != 0) {  // warm 10
            return 0x0;
        } else {  // warm 10
            return 0x1;
        }
    } else {
        return 0x0;
    }
}
