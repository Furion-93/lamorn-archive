// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710071152C(void*) __asm__("Fn_710071152C");
u64 Fn_7100AF4CB0(void*, u64, u64) __asm__("Fn_7100AF4CB0");
void Fn_Init130FF94(void*, u64, u64) __asm__("_Z11Init130FF94P10Obj130FF94mPh");
u64 Fn_ParamEntity9AD358(u64, u64) __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");

struct ObjAF4AF4 {
    u8 mPad0[0x118];
    u32 mUnk118;  // 0x118
    u8 mPad11C[0x20];
    u32 mUnk13C;  // 0x13C
};

u64 InitAF4AF4(ObjAF4AF4* self, u64 a1, f32 f0);

// 0x7100AF4AF4
u64 InitAF4AF4(ObjAF4AF4* self, u64 a1, f32 f0) {
    u32 v0 = self->mUnk13C;
    u64 m31;
    if (v0 != 0) {
        u64 m26;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)(u8*)self + 0x140;
        for (;;) {
            u32 v1 = (u32)At<u8>((void*)l2, 0x5);
            u64 m17;
            if (v1 == 0) {
                u32 v2 = At<u32>((void*)l2, 0x0);
                u64 m15;
                u64 m13;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v2);
                if (!ent0) {
                    m13 = l1;
                } else {
                    u64 m11;
                    u64 m9;
                    u64 v3 = (u64)ent0;
                    u64 v6 = At<u64>((void*)v3, 0x20);
                    u64 m7;
                    if (v6 == 0) {
                        m7 = v6;
                    } else {
                        u64 r0 = Fn_ParamEntity9AD358(v6, a1);
                        u64 m4;
                        if (r0 != 0) {
                            Fn_Init130FF94(self, a1, r0);  // cold
                            u64 v7 = At<u64>((void*)r0, 0x0);  // cold
                            u64 v8 = At<u64>((void*)v7, 0x138);  // cold
                            u64 r2 = ((u64 (*)(u64))v8)(r0);  // cold
                            if (!((((u32)r2 >> 0) & 1) == 0)) {  // cold
                                At<u8>((void*)l2, 0x5) = 0x1;
                            }
                            m4 = r2;  // cold
                        } else {
                            m4 = r0;
                        }
                        m7 = m4;
                    }
                    m9 = m7;
                    m11 = m9;
                    m13 = m11;
                }
                m15 = m13;
                m17 = m15;
            } else {
                m17 = l1;
            }
            u32 v9 = (u32)At<u8>((void*)l2, 0x4);
            u64 m23;
            u64 m22;
            if (v9 == 0) {
                u64 v10 = (u64)(s32)self->mUnk13C;
                u64 t4 = (u64)(l2 - (u64)(u64)((u8*)self + 0x140));
                u64 t5 = (u64)((s64)t4 >> 3);
                u64 t6 = (u64)((u64)(u64)((u8*)self + 0x140) + (v10 << 3));
                u64 m20;
                if (t6 == (u64)(u64)((u8*)l2 + 0x8)) {
                    m20 = t5;
                } else {
                    u64 l3 = t5;
                    u64 l4 = (u64)(u64)(u8*)l2 + 0x8;
                    for (;;) {
                        u64 v11 = At<u64>((void*)l4, 0x0);
                        u64 t7 = (u64)((u8*)self + 0x140) + (l3 << 3);
                        At<u64>((void*)t7, 0x0) = v11;
                        u64 v12 = (u64)(s32)self->mUnk13C;
                        u64 t8 = (u64)((u64)(u64)((u8*)self + 0x140) + (v12 << 3));
                        if ((u64)(u64)((u8*)l4 + 0x8) != t8) {
                            u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                            u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                            l3 = nl3;
                            l4 = nl4;
                            continue;
                        } else {
                            break;
                        }
                    }
                    m20 = (u64)(u64)(u8*)l3 + 0x1;
                }
                self->mUnk13C = (u32)m20;
                m23 = m20;
                m22 = l2;
            } else {
                u32 v13 = self->mUnk13C;
                m23 = (u64)v13;
                m22 = (u64)(u64)(u8*)l2 + 0x8;
            }
            u64 t9 = (u64)((u64)(u64)((u8*)self + 0x140) + ((u64)(s32)(u32)m23 << 3));
            if (m22 == t9) {
                m26 = m17;
                break;
            } else {
                u64 nl1 = m17;
                u64 nl2 = m22;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m31 = m26;
    } else {
        m31 = (u64)(u64)self;
    }
    u32 v14 = self->mUnk118;
    if (!(v14 == 0)) {
        u64 l5 = m31;
        u64 l6 = (u64)(u64)(u8*)self + 0x11C;
        u64 l7 = (u64)v14;
        for (;;) {
            u32 v15 = (u32)At<u8>((void*)l6, 0x4);
            u64 m39;
            u64 m38;
            u64 m37;
            if (v15 == 0) {
                u32 v16 = At<u32>((void*)l6, 0x0);
                u64 r3 = Fn_7100AF4CB0(self, a1, (u64)v16);
                u64 v17 = (u64)(s32)self->mUnk118;
                u64 t10 = (u64)(l6 - (u64)(u64)((u8*)self + 0x11C));
                u64 t11 = (u64)((s64)t10 >> 3);
                u64 t12 = (u64)((u64)(u64)((u8*)self + 0x11C) + (v17 << 3));
                u64 m35;
                if (t12 != (u64)(u64)((u8*)l6 + 0x8)) {
                    u64 l8 = (u64)(u64)(u8*)l6 + 0x8;
                    u64 l9 = t11;
                    for (;;) {
                        u64 v18 = At<u64>((void*)l8, 0x0);
                        u64 t13 = (u64)((u8*)self + 0x11C) + (l9 << 3);
                        At<u64>((void*)t13, 0x0) = v18;
                        u64 v19 = (u64)(s32)self->mUnk118;
                        u64 t14 = (u64)((u64)(u64)((u8*)self + 0x11C) + (v19 << 3));
                        if ((u64)(u64)((u8*)l8 + 0x8) == t14) {
                            break;
                        } else {
                            u64 nl8 = (u64)(u64)(u8*)l8 + 0x8;
                            u64 nl9 = (u64)(u64)(u8*)l9 + 0x1;
                            l8 = nl8;
                            l9 = nl9;
                            continue;
                        }
                    }
                    m35 = (u64)(u64)(u8*)l9 + 0x1;
                } else {
                    m35 = t11;
                }
                self->mUnk118 = (u32)m35;
                m39 = m35;
                m38 = l6;
                m37 = r3;
            } else {
                m39 = l7;
                m38 = (u64)(u64)(u8*)l6 + 0x8;
                m37 = l5;
            }
            u64 t15 = (u64)((u64)(u64)((u8*)self + 0x11C) + ((u64)(s32)(u32)m39 << 3));
            if (m38 != t15) {
                u64 nl5 = m37;
                u64 nl6 = m38;
                u64 nl7 = m39;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                continue;
            } else {
                break;
            }
        }
    }
    return Fn_710071152C(self);
}
