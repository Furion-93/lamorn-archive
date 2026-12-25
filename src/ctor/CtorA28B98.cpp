// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u32 Fn_7100A28DD8(void*, u64) __asm__("Fn_7100A28DD8");
u32 Fn_7100A28E60(void*, u64, u64) __asm__("Fn_7100A28E60");
void Fn_7100A28F6C(void*, void*, u64, u64, void*, u64) __asm__("Fn_7100A28F6C") NOCAPTURE;
void Fn_7100A292DC(void*, void*, u64, void*, u64) __asm__("Fn_7100A292DC") NOCAPTURE;
u64 Fn_FindEnabledLinked77E8FA5C(u64, u64) __asm__("_Z25FindEnabledLinked77E8FA5CP11ObjectTablej");

struct ObjA28B98 {
    u8 mPad0[0x7A0];
    u32 mUnk7A0;  // 0x7A0
    u8 mPad7A4[0x2F4];
    u32 mUnkA98;  // 0xA98
    u8 mPadA9C[0x4];
    u64 mUnkAA0;  // 0xAA0
    u32 mUnkAA8;  // 0xAA8
    u8 mPadAAC[0x4];
    u64 mUnkAB0;  // 0xAB0
    u8 mPadAB8[0x5BC];
    u32 mUnk1074;  // 0x1074
    u8 mPad1078[0x50];
    u32 mUnk10C8;  // 0x10C8
};

u32 Fn_7100A28B98(ObjA28B98* self, u64 a1, u8* a2) __asm__("Fn_7100A28B98");

// 0x7100A28B98
u32 Fn_7100A28B98(ObjA28B98* self, u64 a1, u8* a2) {
    alignas(4) u8 locC[0xC];
    alignas(8) u8 loc18[0x1C];
    u32 v0 = self->mUnkA98;
    u32 v1 = self->mUnk10C8;
    u32 t0 = (u32)(((s32)v0 < (s32)v1) ? v0 : v1);
    u32 r0 = Fn_7100A28DD8(self, a1);
    u64 v2 = (u64)(s32)self->mUnkAA8;
    void* m27;
    if ((u32)v2 == 0) {
        m27 = a2;
    } else {
        u64 v3 = self->mUnkAB0;
        u64 t1 = (u64)&((f32*)(v3))[v2];
        void* m19;
        u64 l0 = v3;
        for (;;) {
            u64 v4 = (u64)(s32)At<u32>((void*)l0, 0x0);
            u64 v5 = self->mUnkAA0;
            u64 t2 = (u64)(v5 + (u64)(s64)(s32)(u32)v4 * (u64)(s64)(s32)0x8Cu);
            u32 v6 = At<u32>((void*)t2, 0x80);
            void* m12;
            if ((u32)(v6 + 0x1u) != 0) {
                u64 v7 = (u64)(s32)self->mUnkA98;
                u32 v8 = At<u32>(a2, 0x7C);
                u32 m4;
                if ((u32)v7 == 0) {
                    m4 = v8;
                } else {
                    u64 t3 = (u64)((u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x8Cu);
                    u32 m0;
                    u64 l1 = (u64)((u64)v5 + 0x74);
                    u64 l2 = t3;
                    for (;;) {
                        u32 v9 = At<u32>((void*)l1, 0x8);
                        if ((v6 == v9) ? v8 != v9 : 0) {
                            u32 v10 = At<u32>((void*)l1, 0x0);
                            u32 t4 = (u32)(v10 & 0xFFFFFFFDu);
                            At<u32>((void*)l1, 0x0) = t4;
                            u32 v11 = At<u32>(a2, 0x7C);
                            m0 = v11;
                            break;
                        } else {
                            u64 t5 = (u64)(l2 - 0x8Cull);
                            if (l2 != 0x8Cull) {
                                u64 nl1 = (u64)((u64)l1 + 0x8C);
                                u64 nl2 = t5;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m0 = v8;
                                break;
                            }
                        }
                    }
                    m4 = m0;
                }
                At<u32>((void*)t2, 0x80) = m4;
                m12 = a2;
            } else {
                m12 = a2;
            }
            if ((u64)((u64)l0 + 0x4) != t1) {
                l0 = (u64)((u64)l0 + 0x4);
                continue;
            } else {
                m19 = m12;
                break;
            }
        }
        m27 = m19;
    }
    u32 t6 = (u32)(t0 - r0);
    u32 m121;
    u32 m96;
    if ((s32)t0 <= (s32)r0) {
        if ((s32)r0 <= (s32)0x0u) {  // cold
            goto tail0;  // cold
        }
        m96 = 0x1;  // cold
    } else {
        u32 v12 = self->mUnk7A0;
        if (v12 == 0) {
            goto tail0;  // cold
        }
        u32 v13 = self->mUnkAA8;
        if (v13 == 0) {
            goto tail0;  // cold
        }
        if ((s32)t6 < (s32)0x1u) {
            goto tail0;  // cold
        }
        u32 r1 = Fn_7100A28E60(self, a1, 0x1);
        u32 m31;
        if ((u32)(r1 + 0x1u) == 0) {
            m31 = t6;
            goto tail2;
        }
        {
            u64 v14 = self->mUnkAB0;
            u32 t7 = (u32)(t6 - 0x1u);
            u64 v15 = self->mUnkAA0;
            u64 t8 = (u64)&((f32*)(v14))[(u64)(s32)r1];
            u64 v16 = (u64)(s32)At<u32>((void*)t8, 0x0);
            u64 t9 = (u64)(v15 + (u64)(s64)(s32)(u32)v16 * (u64)(s64)(s32)0x8Cu);
            u32 v17 = At<u32>((void*)m27, 0x7C);
            At<u32>((void*)t9, 0x80) = v17;
            if (!(t6 == 0x1u)) {
                m31 = t7;
                goto tail2;
            }
            goto tail3;
        }
        tail2:;
        {
            u64 v18 = (u64)(s32)self->mUnkAA8;
            u64 t10 = (u64)(v18 << 2);
            u64 t11 = (u64)(t10 + 0xFull);
            u64 t12 = (u64)(t11 & 0xFFFFFFFFFFFFFFF0ull);
            u8* vla0 = (u8*)__builtin_alloca(t12);
            At<void*>(loc18, 0x0) = vla0;
            At<u64>(loc18, 0x8) = v18;
            At<void*>(locC, 0x4) = m27;
            At<u32>(locC, 0x0) = r1;
            u64 m63;
            if ((s32)(u32)v18 < (s32)0x1u) {
                m63 = 0x0;
            } else {
                u64 v19 = self->mUnkAB0;
                u64 v20 = self->mUnkAA0;
                u64 m50;
                u64 l3 = 0x0;
                u64 l4 = 0x0;
                for (;;) {
                    u64 t13 = (u64)&((f32*)(v19))[l4];
                    u64 v21 = (u64)(s32)At<u32>((void*)t13, 0x0);
                    u64 t14 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x8Cu);
                    u32 v22 = At<u32>((void*)t14, 0x80);
                    u64 m41;
                    if ((u32)(v22 + 0x1u) != 0) {
                        m41 = l3;
                    } else {
                        u64 t15 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0x8Cu);
                        u32 v23 = At<u32>((void*)t15, 0x7C);
                        u64 r2 = Fn_FindEnabledLinked77E8FA5C(a1, (u64)v23);
                        u64 m34;
                        if (r2 != 0) {
                            u64 t16 = (u64)&((f32*)(vla0))[(u64)(s32)(u32)l3];
                            At<u32>((void*)t16, 0x0) = (u32)l4;
                            u32 t17 = (u32)((u32)l3 + 0x1u);
                            m34 = (u64)t17;
                        } else {
                            m34 = l3;
                        }
                        m41 = m34;
                    }
                    if (v18 != (u64)((u64)l4 + 0x1)) {
                        u64 nl3 = m41;
                        u64 nl4 = (u64)((u64)l4 + 0x1);
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        m50 = m41;
                        break;
                    }
                }
                m63 = m50;
            }
            u32 t18 = (u32)(((s32)(u32)m63 < (s32)m31) ? (u32)m63 : m31);
            u32 t19 = (u32)(t18 & ~ (u32)((s32)t18 >> 31));
            At<u32>(loc18, 0x14) = t19;
            u32 v24 = self->mUnk1074;
            if (v24 != 0) {
                u64 v25 = At<u64>(locC, 0x4);  // cold
                Fn_7100A292DC(self, (loc18 + 0x14), v25, (loc18 + 0x0), (u64)(u32)m63);  // cold
            } else {
                u64 v26 = At<u64>(locC, 0x4);
                u32 v27 = At<u32>(locC, 0x0);
                Fn_7100A28F6C(self, (loc18 + 0x14), v26, (u64)v27, (loc18 + 0x0), (u64)(u32)m63);
            }
        }
        tail3:;
        m96 = 0x2;
    }
    m121 = m96;
    goto tail4;
    tail0:;
    {
        m121 = 0x0;
    }
    tail4:;
    return m121;
}
