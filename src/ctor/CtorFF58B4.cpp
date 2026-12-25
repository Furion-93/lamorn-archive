// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u8 G_71013D20EC[] __asm__("g_71013D20EC");
extern u8 G_71017B4F00[] __asm__("g_71017B4F00");
void Fn_ClearSlots6ED910(u64) __asm__("_Z16ClearSlots6ED910P15SlotBlock6ED910");

struct ObjFF58B4 {
    u8 mPad0[0x1A0];
    u64 mUnk1A0;  // 0x1A0
    u8 mPad1A8[0x2A8];
    u32 mUnk450;  // 0x450
};

u64 InitFF58B4(ObjFF58B4* self, u8* a1);

// 0x7100FF58B4
u64 InitFF58B4(ObjFF58B4* self, u8* a1) {
    alignas(8) u8 loc8[0x28];
    u32 v0 = self->mUnk450;
    u64 v1 = At<u64>(a1, 0x6F0298);
    u64 v2 = At<u64>((void*)v1, 0x8);
    u32 v3 = (u32)At<u8>((void*)v2, 0x134);
    u64 v4 = At<u64>((void*)v2, 0x190);
    u32 m46;
    if ((v3 == 0x0u) ? v4 == 0x0ull : 0) {
        m46 = v0;
    } else {
        u64 v5 = At<u64>(a1, 0x6F0268);
        u32 v6 = At<u32>((void*)v5, 0x94);
        u64 m1;
        if (v6 == 0) {
            m1 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v7 = At<u64>((void*)v5, 0x78);
            u64 v8 = At<u64>((void*)v5, 0x80);
            u64 v9 = (u64)(s32)At<u32>((void*)v5, 0x90);
            u64 t0 = (u64)(v8 - v9);
            u64 t1 = (u64)((v8 < v9) ? v8 : t0);
            u64 t2 = (u64)&((f32*)(v7))[t1];
            m1 = t2;
        }
        u32 v10 = At<u32>((void*)m1, 0x0);
        void* m32;
        void* m24;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v10, 0x3BBBE401u);
        if (!ent0) {
            m24 = G_71013D20EC;  // warm 2
        } else {
            void* m17;
            void* m10;
            void* m3;
            u64 v11 = (u64)ent0;
            u64 v16 = At<u64>((void*)v11, 0x30);
            m3 = (u8*)v16 + 0x18;
            m10 = m3;
            m17 = m10;
            m24 = m17;
        }
        m32 = m24;
        u64 v17 = At<u64>((void*)v2, 0x1D0);
        u32 v18 = (u32)At<u8>((void*)v17, 0x134);
        u32 m36;
        if (v18 != 0) {
            m36 = 0x0;  // warm 6
        } else {
            u64 v19 = At<u64>((void*)v17, 0x190);
            u32 m33;
            if (v19 == 0) {
                m33 = 0x0;  // warm 7
            } else {
                u32 v20 = At<u32>((void*)m32, 0x0);
                u32 v21 = At<u32>((void*)v19, 0x710);
                u32 t7 = (u32)(v21 & v20);
                u32 t8 = (u32)((t7 == 0x0u) ? 0x0u : v0);
                m33 = t8;
            }
            m36 = m33;
        }
        m46 = m36;
    }
    u64 v22 = self->mUnk1A0;
    u64 v23 = At<u64>((void*)v22, 0x0);
    u64 v24 = At<u64>((void*)v23, 0x110);
    u64 r1 = ((u64 (*)(u64))v24)(v22);
    u64 v25 = At<u64>((void*)r1, 0xF8);
    if (!(v25 == 0)) {
        u32 v26 = (u32)At<u16>((void*)v25, 0x18);
        if (v26 == 0) {
            u32 t9 = (u32)(m46 & 0x2u);
            if (((v0 >> 1) & 1) != 0) {
                if (!(t9 != 0)) {  // warm 8
                    Fn_ClearSlots6ED910(v25);  // warm 8
                }
            }
        } else {
            u64 t10 = (u64)(v25 + (u64)v26);
            u64 v27 = At<u64>((void*)t10, 0x50);
            u32 m62;
            if (v27 == 0) {
                u32 t11 = (u32)(m46 & 0x2u);  // warm 9
                u64 t12 = (u64)(v25 + (u64)(u32)v26);  // warm 9
                u64 v28 = At<u64>((void*)t12, 0x48);  // warm 9
                if (!(v28 == 0)) {  // warm 9
                    u32 t13 = (u32)(t11 >> 1);  // warm 9
                    At<u8>((void*)v28, 0x18) = (u8)t13;  // warm 9
                }
                m62 = t11;  // warm 10
            } else {
                u32 t14 = (u32)((m46 >> 2) & 0x1);
                At<u8>((void*)v27, 0x18) = (u8)t14;
                u32 t15 = (u32)(m46 & 0x2u);
                u32 v29 = (u32)At<u16>((void*)v25, 0x18);
                if (!(v29 == 0)) {
                    u64 t16 = (u64)(v25 + (u64)(u32)v29);
                    u64 v30 = At<u64>((void*)t16, 0x48);
                    if (!(v30 == 0)) {
                        u32 t17 = (u32)(t15 >> 1);
                        At<u8>((void*)v30, 0x18) = (u8)t17;
                    }
                }
                m62 = t15;
            }
            if (!(((v0 >> 1) & 1) == 0)) {
                if (!(m62 != 0)) {
                    Fn_ClearSlots6ED910(v25);
                }
            }
        }
    }
    u32 v31 = (u32)At<u8>((void*)r1, 0x30);
    u32 t18 = (u32)((m46 == 0x7u) ? 1 : 0);
    u32 t19 = (u32)(v31 & 0xFFFFFFFDu);
    u32 t20 = (u32)(t19 | (t18 << 1));
    At<u8>((void*)r1, 0x30) = (u8)t20;
    u32 m88;
    if ((u32)(0x3u & (u32)~t20) != 0) {
        m88 = 0x0;
    } else {
        u64 v32 = At<u64>((void*)r1, 0x18);
        u32 v33 = (u32)At<u8>((void*)v32, 0x1C);
        u32 t22 = (u32)(v33 & 0xF8u);
        u32 t23 = (u32)(0x0u);
        if (!((t22 != 0xD8u)))
            t23 = (u32)((u32)((u32)(((u32)(v31 & 0x20u) == 0) ? 1 : 0)));
        m88 = t23;
    }
    u64 v34 = At<u64>((void*)r1, 0x0);
    u64 v35 = At<u64>((void*)v34, 0x90);
    u64 r4 = ((u64 (*)(u64))v35)(r1);
    u32 t24 = (u32)((r4 != 0x0ull) ? 0x0u : m88);
    u32 m91;
    if ((r4 != 0x0ull) ? m88 == 0x0u : 1) {
        m91 = t24;
    } else {
        u32 v36 = (u32)At<u8>((void*)r4, 0x1E);
        u32 t25 = (u32)(v36 & 0x1u);
        m91 = t25;
    }
    u64 v37 = At<u64>((void*)r1, 0xF8);
    u64 m105;
    if (v37 == 0) {
        m105 = r4;
    } else {
        u32 v38 = (u32)At<u16>((void*)v37, 0x1A);
        u64 m101;
        if ((u64)v38 == 0) {
            m101 = r4;
        } else {
            u64 t26 = (u64)(v37 + (u64)v38);
            u32 m93;
            if (m91 == 0) {
                m93 = m91;
            } else {
                u32 v39 = (u32)At<u8>((void*)t26, 0x0);
                u32 t27 = (u32)(v39 & 0x2u);
                u32 v40 = (u32)At<u8>((void*)v37, 0x1E);
                u32 t28 = (u32)(v39 & 0x1u);
                u32 t29 = (u32)((t27 == 0x0u) ? 0x0u : t28);
                u32 t30 = (u32)(((u32)(v40 & 0x1u) == 0) ? 0x0u : t29);
                m93 = t30;
            }
            At<u8>(loc8, 0x20) = (u8)m93;
            At<u64>(loc8, 0x0) = v37;
            At<u64>(loc8, 0x8) = 0x0;
            At<u64>(loc8, 0x10) = 0x0;
            At<u64>(loc8, 0x18) = 0x0;
            u64 m98;
            u64 l0 = t26;
            for (;;) {
                u32 v41 = (u32)At<u8>((void*)l0, 0x0);
                u64 t31 = (u64)(((u64)v41 >> 2) & 0x1);
                u64 t32 = (u64)&((u64*)(G_71017B4F00))[t31];
                u64 v42 = At<u64>((void*)t32, 0x0);
                u64 r5 = ((u64 (*)(u64, void*))v42)(l0, (loc8 + 0x0));
                u64 v43 = At<u64>((void*)l0, 0x38);
                if (v43 != 0) {
                    l0 = v43;
                    continue;
                } else {
                    m98 = r5;
                    break;
                }
            }
            m101 = m98;
        }
        m105 = m101;
    }
    return m105;
}
