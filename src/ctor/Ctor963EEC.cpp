// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
u64 Fn_71003B4478(u64, void*, void*) __asm__("Fn_71003B4478");
u64 Fn_7100507770() __asm__("Fn_7100507770");

struct Obj963EEC {
    u8 mPad0[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x61];
    u8 mUnkED;  // 0xED
};

u64 Fn_7100963EEC(Obj963EEC* self, u8* a1, u64 a2) __asm__("Fn_7100963EEC");

// 0x7100963EEC
u64 Fn_7100963EEC(Obj963EEC* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnkED;
    u32 t0 = (u32)((u32)a2 & 0x1u);
    u64 m46;
    if (v0 == t0) {
        m46 = (u64)(u64)self;
    } else {
        self->mUnkED = (u8)t0;
        u32 v1 = self->mUnk88;
        u64 m31;
        u64 m23;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v1, 0x21C57D2Bu);
        if (!ent0) {
            m23 = 0x0;  // cold
        } else {
            u64 m15;
            u64 m7;
            u64 m0;
            u64 v2 = (u64)ent0;
            m0 = v2;
            m7 = m0;
            m15 = m7;
            m23 = m15;
        }
        m31 = m23;
        u64 t5 = (u64)(a1) + 0x6F02B8ull;
        u64 v7 = At<u64>((void*)t5, 0x0);
        if (v7 == 0) {
            At<u64>(loc8, 0xC) = 0x0;  // cold
            u32 v8 = At<u32>(G_71013CB294, 0);  // cold
            At<u32>(loc8, 0x0) = v8;  // cold
            At<u32>(loc8, 0x4) = v8;  // cold
            At<u32>(loc8, 0x8) = v8;  // cold
        } else {
            u32 v9 = At<u32>((void*)m31, 0x140);
            if ((u32)(v9 + 0x1u) == 0) {
                At<u64>(loc8, 0xC) = 0x0;  // cold
                u32 v10 = At<u32>(G_71013CB294, 0);  // cold
                At<u32>(loc8, 0x0) = v10;  // cold
                At<u32>(loc8, 0x4) = v10;  // cold
                At<u32>(loc8, 0x8) = v10;  // cold
            } else {
                u64 t6 = (u64)((u64)v9 & 0x7FFull);
                u64 t7 = (u64)&((u64*)(v7))[t6];
                u64 v11 = At<u64>((void*)t7, 0x10);
                if (v11 == 0) {
                    At<u64>(loc8, 0xC) = 0x0;  // cold
                    u32 v12 = At<u32>(G_71013CB294, 0);  // cold
                    At<u32>(loc8, 0x0) = v12;  // cold
                    At<u32>(loc8, 0x4) = v12;  // cold
                    At<u32>(loc8, 0x8) = v12;  // cold
                } else {
                    u32 v13 = At<u32>((void*)v11, 0x0);
                    if (v13 != v9) {
                        At<u64>(loc8, 0xC) = 0x0;  // cold
                        u32 v14 = At<u32>(G_71013CB294, 0);  // cold
                        At<u32>(loc8, 0x0) = v14;  // cold
                        At<u32>(loc8, 0x4) = v14;  // cold
                        At<u32>(loc8, 0x8) = v14;  // cold
                    } else {
                        u64 v15 = At<u64>((void*)v11, 0x150);
                        u64 v16 = At<u64>((void*)v11, 0x158);
                        At<u64>(loc8, 0x0) = v15;
                        At<u64>(loc8, 0x8) = v16;
                        u32 v17 = At<u32>((void*)v11, 0x160);
                        At<u32>(loc8, 0x10) = v17;
                    }
                }
            }
        }
        u64 r1 = Fn_7100507770();
        u32 m41;
        if ((((u32)a2 >> 0) & 1) == 0) {
            u32 v18 = At<u32>(loc8, 0x10);  // cold
            u32 t8 = (u32)(v18 & ~ (u32)r1);  // cold
            m41 = t8;  // cold
        } else {
            u32 v19 = At<u32>(loc8, 0x10);
            u32 t9 = (u32)(v19 | (u32)r1);
            m41 = t9;
        }
        At<u32>(loc8, 0x10) = m41;
        u64 r2 = Fn_71003B4478(m31, a1, (loc8 + 0x0));
        m46 = r2;
    }
    return m46;
}
