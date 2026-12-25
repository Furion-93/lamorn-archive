// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100B171B4(void*) __asm__("Fn_7100B171B4");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB16F44 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x201];
    u8 mUnk239;  // 0x239
};

void InitB16F44(ObjB16F44* self, u64 a1, u8* a2);

// 0x7100B16F44
void InitB16F44(ObjB16F44* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x70F5CE29u) {
        if ((s32)v0 <= (s32)0x49435455u) {  // warm 10
            if (v0 == 0x41434D50u) {
                Fn_ActivateObject3C29A0(self);
                return;
            } else {
                if (v0 == 0x41435456u) {
                    Fn_7100507A34(self);
                    return;
                } else {
                    if (v0 != 0x49434D50u) {
                        Fn_710042FD18(self);
                        return;
                    } else {
                        Fn_Node55868C_ClearPending(self);
                        return;
                    }
                }
            }
        } else {  // warm 10
            if (v0 != 0x5844454Cu) {
                if (v0 != 0x49435456u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    Fn_71005072C4(self);
                    return;
                }
            } else {
                Fn_7100B171B4(self);
                return;
            }
        }
    } else {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 t0 = (u64)(v2 + (v3 << 2));
            u64 m0;
            if ((u8*)t0 == (u8*)v2) {
                m0 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v4 = At<u64>((void*)v1, 0xB0);
                u64 t1 = (u64)(v2 - v2);
                u64 t2 = (u64)(v4 + t1);
                m0 = t2;
            }
            m11 = m0;
        } else {
            u64 t3 = (u64)(v3 << 2);
            u64 m4;
            u64 l0 = v2;
            u64 l1 = t3;
            for (;;) {
                u32 v5 = At<u32>((void*)l0, 0x0);
                if (v5 == 0xCDF88CA0u) {
                    u64 t4 = (u64)(v2 + (v3 << 2));
                    if ((u8*)t4 == (u8*)l0) {
                        m4 = (u64)(u64)G_71013CE3C0;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)v1, 0xB0);
                        u64 t5 = (u64)(l0 - v2);
                        u64 t6 = (u64)(v6 + t5);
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
        u32 v7 = At<u32>((void*)m11, 0x0);
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v7, 0xCDF88CA0u);
        if (ent0) {
            u64 v8 = (u64)ent0;
            u64 v13 = self->mUnk30;
            u64 v14 = (u64)(s32)At<u32>((void*)v8, 0xA8);
            u32 v15 = At<u32>((void*)v13, 0x1C);
            u64 v16 = At<u64>((void*)v8, 0xB0);
            u64 t12 = (u64)(v16 + (v14 << 2));
            u64 m21;
            if ((s32)(u32)v14 < (s32)0x1u) {
                m21 = v16;
            } else {
                u64 t13 = (u64)(v14 & 0x3FFFFFFFFFFFFFFFull);
                u64 m15;
                u64 l2 = v16;
                u64 l3 = t13;
                for (;;) {
                    u64 t14 = (u64)(l3 >> 1);
                    u64 t15 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                    u64 t16 = (u64)(l3 + t15);
                    u64 t17 = (u64)(l2 + (t14 << 2));
                    u32 v17 = At<u32>((void*)t17, 0x0);
                    u64 t18 = (u64)((v17 < v15) ? t16 : t14);
                    u64 t19 = (u64)((v17 < v15) ? (u64)(u64)((u8*)t17 + 0x4) : l2);
                    if ((s64)t18 > (s64)0x0ull) {
                        u64 nl2 = t19;
                        u64 nl3 = t18;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        m15 = t19;
                        break;
                    }
                }
                m21 = m15;
            }
            u32 m27;
            u64 m28;
            if ((u8*)m21 == (u8*)t12) {
                m27 = 0x0;
                m28 = (u64)v15;
            } else {
                u32 v18 = At<u32>((void*)m21, 0x0);
                u32 m24;
                u64 m25;
                if (v18 <= v15) {
                    u64 v19 = At<u64>((void*)v8, 0xC0);
                    u32 m22;
                    u64 m23;
                    if (v19 == 0) {
                        m22 = 0x0;
                        m23 = v19;
                    } else {
                        u64 t20 = (u64)(m21 - v16);
                        u64 t21 = (u64)(v19 + (t20 << 1));
                        u32 v20 = (u32)At<u8>((void*)t21, 0x4);
                        u32 t22 = (u32)((v20 != 0x0u) ? 1 : 0);
                        m22 = 0x1;
                        m23 = (u64)t22;
                    }
                    m24 = m22;
                    m25 = m23;
                } else {
                    m24 = 0x0;
                    m25 = (u64)v15;
                }
                m27 = m24;
                m28 = m25;
            }
            u32 t23 = (u32)(m27 & (u32)m28);
            self->mUnk239 = (u8)t23;
        }
        return;
    }
}
