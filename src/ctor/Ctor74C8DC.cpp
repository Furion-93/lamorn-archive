// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj74C8DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

Pair2 Fn_710074C8DC(Obj74C8DC* self, u64 a1) __asm__("Fn_710074C8DC");

// 0x710074C8DC
Pair2 Fn_710074C8DC(Obj74C8DC* self, u64 a1) {
    u64 v0 = self->mUnk30;
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 v2 = At<u64>((void*)v0, 0x10);
    u64 m65;
    u64 m63;
    if (v1 == 0) {
        u64 m58;  // cold
        u64 m56;  // cold
        if (v2 != 0) {  // cold
            m58 = v2;
            m56 = 0x0;
        } else {  // cold
            u64 v3 = self->mUnk20;
            u64 v4 = At<u64>((void*)v3, 0xF0);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0xE8);
            u64 m11;
            if ((u32)v5 == 0) {
                u64 t0 = (u64)(v4 + (v5 << 2));
                u64 m0;
                if (v4 == t0) {
                    m0 = (u64)(u64)G_71013CE3C0;
                } else {
                    u64 v6 = At<u64>((void*)v3, 0xB0);
                    u64 t1 = (u64)(v4 - v4);
                    u64 t2 = (u64)(v6 + t1);
                    m0 = t2;
                }
                m11 = m0;
            } else {
                u64 t3 = (u64)(v5 << 2);
                u64 m4;
                u64 l0 = v4;
                u64 l1 = t3;
                for (;;) {
                    u64 t7 = (u64)(l1 - 0x4ull);
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u32 v7 = At<u32>((void*)l0, 0x0);
                    if (v7 == 0x7FAE7590u) {
                        u64 t4 = (u64)(v4 + (v5 << 2));
                        if (l0 == t4) {
                            m4 = (u64)(u64)G_71013CE3C0;
                            break;
                        } else {
                            u64 v8 = At<u64>((void*)v3, 0xB0);  // cold
                            u64 t5 = (u64)(l0 - v4);  // cold
                            u64 t6 = (u64)(v8 + t5);  // cold
                            m4 = t6;  // cold
                            break;  // cold
                        }
                    } else {
                        if (l1 != 0x4ull) {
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
            u32 v9 = At<u32>((void*)m11, 0x0);
            u64 m51;
            u64 m49;
            u64 m44;
            u64 m42;
            EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v9, 0x7FAE7590u);
            if (!ent0) {
                m44 = 0x0;
                m42 = 0x0;
            } else {
                u64 m37;
                u64 m35;
                u64 m30;
                u64 m28;
                u64 m23;
                u64 m21;
                u64 m16;
                u64 m15;
                u64 v10 = (u64)ent0;
                u64 v17 = At<u64>((void*)v10, 0x30);
                u32 v18 = (u32)At<u8>((void*)v10, 0x48);
                u64 t12 = (u64)((v18 == 0x0u) ? (u64)(u64)((u8*)v17 + 0x8) : (u64)(u64)((u8*)v10 + 0x38));
                u64 v19 = At<u64>((void*)t12, 0x0);
                u64 v20 = At<u64>((void*)t12, 0x8);
                m16 = v20;
                m15 = v19;
                m23 = m16;
                m21 = m15;
                m30 = m23;
                m28 = m21;
                m37 = m30;
                m35 = m28;
                m44 = m37;
                m42 = m35;
            }
            m51 = m44;
            m49 = m42;
            m58 = m51;
            m56 = m49;
        }
        m65 = m58;  // cold
        m63 = m56;  // cold
    } else {
        m65 = v2;
        m63 = v1;
    }
    return Pair2{m63, m65};
}
