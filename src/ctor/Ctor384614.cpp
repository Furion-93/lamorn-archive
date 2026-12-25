// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BEFA8 __asm__("g_71013BEFA8");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
void Fn_710017316C(void*) __asm__("Fn_710017316C");
bool Fn_7100383480(u64, void*, u64, u64) __asm__("Fn_7100383480");

struct Obj384614 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

bool Init384614(Obj384614* self, u8* a1);

// 0x7100384614
bool Init384614(Obj384614* self, u8* a1) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x40];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)(v1 + (v2 << 2));
        u64 m0;
        if (v1 == t0) {
            m0 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x9007569Fu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    bool m45;
    bool m41;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v6, 0x9007569Fu);
    if (!ent0) {
        m41 = 0x0;
    } else {
        bool m37;
        bool m33;
        bool m29;
        bool m25;
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)((u8*)v7) + 0x14C0ull;
        u32 v14 = (u32)At<u8>((void*)t12, 0x0);
        bool m21;
        if (v14 != 0) {
            m21 = 0x1;
        } else {
            u64 v15 = At<u64>((void*)v7, 0x30);
            u64 v16 = At<u64>((void*)v7, 0x20);
            f32 v17 = At<f32>((void*)v15, 0xDA8);
            u64 v18 = At<u64>((void*)v16, 0x38);
            f32 t13 = v17 * 0.0f;
            f32 v19 = At<f32>((void*)v18, 0x3C);
            f32 v20 = At<f32>((void*)v18, 0x40);
            f32 t14 = t13 + v19;
            f32 t15 = v17 + v20;
            f32 v21 = At<f32>((void*)v18, 0x44);
            u64 v22 = At<u64>(a1, 0x6F02B8);
            f32 t16 = t13 + v21;
            f32 m17;
            f32 m16;
            f32 m15;
            f32 m18;
            u64 m19;
            if (v22 == 0) {
                At<f32>(loc10, 0x2C) = v17;  // warm 1
                At<f32>(loc8, 0x4) = t15;  // warm 1
                At<f32>(loc10, 0x28) = t14;  // warm 1
                At<f32>(loc8, 0x0) = t16;  // warm 1
                Fn_710017316C(a1);  // warm 1
                f32 v23 = At<f32>(loc8, 0x0);  // warm 1
                f32 v24 = At<f32>(loc8, 0x4);  // warm 1
                u64 v25 = At<u64>(a1, 0x6F02B8);  // warm 1
                f32 v26 = At<f32>(loc10, 0x28);  // warm 1
                f32 v27 = At<f32>(loc10, 0x2C);  // warm 1
                m17 = v26;  // warm 1
                m16 = v24;  // warm 1
                m15 = v27;  // warm 1
                m18 = v23;  // warm 1
                m19 = v25;  // warm 1
            } else {
                m17 = t14;
                m16 = t15;
                m15 = v17;
                m18 = t16;
                m19 = v22;
            }
            u64 v28 = At<u64>((void*)v7, 0x14B0);
            f32 v29 = G_71013BEFA8;
            At<f32>(loc10, 0x0) = m17;
            At<f32>(loc10, 0x4) = m16;
            f32 t17 = m15 * v29;
            u64 v30 = At<u64>((void*)v7, 0x14A0);
            At<f32>(loc10, 0x8) = m18;
            At<f32>(loc10, 0xC) = t17;
            bool r3 = Fn_7100383480(m19, (loc10 + 0x0), v28, v30);
            m21 = r3;
        }
        m25 = m21;
        m29 = m25;
        m33 = m29;
        m37 = m33;
        m41 = m37;
    }
    m45 = m41;
    bool t18 = m45;
    return t18;
}
