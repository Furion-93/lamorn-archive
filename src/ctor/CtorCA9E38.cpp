// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u32 Fn_710042FD18() __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjCA9E38 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
};

u32 InitCA9E38(ObjCA9E38* self, u8* a1, u8* a2);

// 0x7100CA9E38
u32 InitCA9E38(ObjCA9E38* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_71005072C4(self);
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18();
                } else {
                    return Fn_7100507A34(self);
                }
            }
        }
    } else {
        u64 v1 = At<u64>(a1, 0x10);
        u64 v2 = At<u64>((void*)v1, 0x8);
        u64 t0 = (u64)((u8*)v2) + 0x81C20ull;
        u64 v3 = At<u64>((void*)t0, 0x0);
        if (v3 == 0) {
            return (u64)(u64)self;
        } else {
            u64 v4 = At<u64>((void*)v3, 0x78);
            u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x70);
            u64 t1 = (u64)(v4 + (u64)(s64)(s32)(u32)v5 * (u64)(s64)(s32)0x14u);
            u64 v6 = self->mUnk30;
            u64 m8;
            u64 m6;
            if ((s32)(u32)v5 < (s32)0x1u) {
                m8 = v4;
                m6 = (u64)(u64)self;
            } else {
                u64 t2 = (u64)&((f32*)(v5))[v5];
                u32 v7 = At<u32>((void*)v6, 0x8);
                u64 t3 = (u64)(t2 << 2);
                u64 t4 = (u64)(((unsigned __int128)(u64)t3 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u64 t5 = (u64)(t4 >> 4);
                u64 m2;
                u32 m0;
                u64 l0 = (u64)(u64)self;
                u64 l1 = v4;
                u64 l2 = t5;
                for (;;) {
                    u64 t6 = (u64)(l2 >> 1);
                    u64 t7 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                    u64 t8 = (u64)(l2 + t7);
                    u64 t9 = (u64)(l1 + t6 * 0x14ull);
                    u32 v8 = At<u32>((void*)t9, 0x0);
                    u64 t10 = (u64)((v8 < v7) ? t8 : t6);
                    u64 t11 = (u64)((v8 < v7) ? (u64)(u64)((u8*)t9 + 0x14) : l1);
                    if ((s64)t10 > (s64)0x0ull) {
                        u64 nl0 = (u64)v8;
                        u64 nl1 = t11;
                        u64 nl2 = t10;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m2 = t11;
                        m0 = v8;
                        break;
                    }
                }
                m8 = m2;
                m6 = (u64)m0;
            }
            if (t1 == m8) {
                return m6;
            } else {
                u32 v9 = At<u32>((void*)v6, 0x8);
                u32 v10 = At<u32>((void*)m8, 0x0);
                if (v9 >= v10) {
                    u64 v11 = At<u64>((void*)v3, 0x88);
                    if (v11 == 0) {
                        return m6;
                    } else {
                        u64 t12 = (u64)(m8 - v4);
                        u64 t13 = (u64)((s64)t12 >> 2);
                        u64 t14 = (u64)(t13 * 0xCCCCCCCCCCCCCCCDull);
                        u64 t15 = (u64)(t14 << 3);
                        u64 t16 = (u64)((u8*)v11) + t15;
                        u64 v12 = (u64)(s32)At<u32>((void*)t16, 0x0);
                        u64 t17 = (u64)(v3 + (v12 << 4));
                        u64 v13 = At<u64>((void*)t17, 0xA0);
                        if (v13 == 0) {
                            return m6;
                        } else {
                            u64 t18 = (u64)(v11 + (t14 << 3));
                            u64 v14 = (u64)(s32)At<u32>((void*)t18, 0x4);
                            u64 t19 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0xD0u);
                            u64 v15 = At<u64>(G_71013CB294, 0);
                            u64 v16 = At<u64>(G_71013CB294, 0x8);
                            u32 v17 = At<u32>(G_71013CB294, 0x10);
                            At<u32>((void*)t19, 0x10) = v17;
                            At<u64>((void*)t19, 0x0) = v15;
                            At<u64>((void*)t19, 0x8) = v16;
                            return m6;
                        }
                    }
                } else {
                    return m6;
                }
            }
        }
    }
}
