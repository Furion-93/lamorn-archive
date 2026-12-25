// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

f32 Fn_71000F0E7C(void*, void*, void*, u32) __asm__("Fn_71000F0E7C");
void Fn_710034AC44(void*, f32) __asm__("Fn_710034AC44");
Result Fn_7100525B80(void*, void*, u64, f32) __asm__("Fn_7100525B80") NOCAPTURE;
void Fn_FinishAudioSlot(void*) __asm__("_Z15FinishAudioSlotPKj");
u64 Fn_IsSlotUntracked(void*) __asm__("_Z15IsSlotUntrackedPKj");

struct Obj10C0A68 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
    f32 mUnk18;  // 0x18
    u8 mPad1C[0x1C];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x1F];
    u8 mUnk58;  // 0x58
    u8 mPad59[0x7];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
};

void Init10C0A68(Obj10C0A68* self, u8* a1, u8* a2, f32 f0);

// 0x71010C0A68
void Init10C0A68(Obj10C0A68* self, u8* a1, u8* a2, f32 f0) {
    alignas(8) u8 loc28[0x18];
    f32 v0 = self->mUnk18;
    u32 v1 = At<u32>(a2, 0x1E0);
    u32 t0 = (u32)(v1 + 0x1u);
    f32 m2;
    f32 m4;
    f32 m0;
    f32 m3;
    if (t0 >= 0x2u) {
        m2 = 0.0f;
        m4 = v0;
        m0 = 0.0f;
        m3 = 0.0f;
    } else {
        u64 v2 = self->mUnk08;
        f32 r0 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, (u8*)v2 + 0x28, (u8*)a1 + 0x6F0480, 0x0);
        f32 t1 = -(r0);
        f32 t2 = (r0 < 0.0f) ? 0.0f : r0;
        f32 t3 = r0 + 0.0f;
        f32 t4 = (r0 > -0.0f) ? 0.0f : t1;
        f32 v3 = self->mUnk18;
        m2 = t3;
        m4 = v3;
        m0 = t4;
        m3 = t2;
    }
    u64 v4 = self->mUnk08;
    f32 t5 = -1.0f - m2;
    f32 v5 = At<f32>((void*)v4, 0x40);
    u32 v6 = (u32)At<u8>((void*)v4, 0x44);
    f32 t6 = (t5 >= 0.0f) ? -1.0f : m2;
    f32 t7 = t6 + -1.0f;
    f32 t8 = (t7 >= 0.0f) ? 1.0f : t6;
    f32 t9 = t8 * f0;
    f32 t10 = __builtin_elementwise_fma(t9, v5, m4);
    f32 m11;
    f32 m13;
    if (v6 == 0) {
        f32 t11 = -1.0f - t10;
        f32 t12 = (t11 >= 0.0f) ? -1.0f : t10;
        f32 t13 = t12 + -1.0f;
        f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
        m11 = t14;
        goto tail0;
    }
    {
        f32 m8;
        if (!(t10 > 1.0f)) {
            m8 = t10;
        } else {
            f32 m7;
            f32 l0 = t10;
            for (;;) {
                f32 t15 = l0 + -2.0f;
                if (t15 > 1.0f) {
                    l0 = t15;
                    continue;
                } else {
                    m7 = t15;
                    break;
                }
            }
            m8 = m7;
        }
        self->mUnk18 = m8;
        if (!(!(m8 < -1.0f))) {
            f32 m10;
            f32 l1 = m8;
            for (;;) {
                f32 t16 = l1 + 2.0f;
                if (t16 < -1.0f) {
                    l1 = t16;
                    continue;
                } else {
                    m10 = t16;
                    break;
                }
            }
            m11 = m10;
            goto tail0;
        }
        m13 = m8;
        goto tail1;
    }
    tail0:;
    {
        self->mUnk18 = m11;
        m13 = m11;
    }
    tail1:;
    if (m13 == v0) {
        goto tail2;
    }
    {
        u64 v7 = At<u64>((void*)v4, 0x8);
        if (!(v7 == 0)) {
            goto tail3;
        }
        {
            u64 v8 = At<u64>((void*)v4, 0x10);
            u64 m15;
            if (v8 != 0) {
                goto tail3;
            } else {
                u64 v9 = At<u64>((void*)v4, 0x18);
                m15 = v9;
                goto tail4;
            }
            tail4:;
            {
                u32 m16;
                if (m15 == 0) {
                    u64 v10 = At<u64>((void*)v4, 0x20);
                    u32 t17 = (u32)((v10 != 0x0ull) ? 1 : 0);
                    m16 = t17;
                } else {
                    m16 = 0x1;
                }
                if (m16 == 0) {
                    goto tail2;
                }
                if (!(t10 < v0)) {
                    goto tail2;
                }
                f32 t18 = 0.0f - m0;
                u32 v11 = self->mUnk60;
                f32 t19 = (t18 >= 0.0f) ? 0.0f : m0;
                f32 t20 = t19 + -1.0f;
                f32 t21 = (t20 >= 0.0f) ? 1.0f : t19;
                if (!((u32)(v11 + 0x1u) == 0)) {
                    Fn_FinishAudioSlot((u8*)self + 0x60);
                    self->mUnk60 = 0xFFFFFFFF;
                }
                u32 v12 = (u32)self->mUnk58;
                if (!(v12 == 0)) {
                    u32 v13 = self->mUnk64;
                    if ((u32)(v13 + 0x1u) == 0) {
                        goto tail7;
                    }
                    {
                        u64 r2 = Fn_IsSlotUntracked((u8*)self + 0x64);
                        if (!((((u32)r2 >> 0) & 1) != 0)) {
                            goto tail7;
                        }
                        goto tail8;
                    }
                    tail7:;
                    {
                        new ((loc28 + 0x0)) Result(Fn_7100525B80(a2, (u8*)self + 0x40, 0x0, 1.0f));
                        u32 v14 = At<u32>(loc28, 0x0);
                        self->mUnk64 = v14;
                    }
                    tail8:;
                    Fn_710034AC44((u8*)self + 0x64, t21);
                }
            }
            goto tail9;
        }
        tail3:;
        {
            u64 v15 = At<u64>((void*)v4, 0x18);
            if (!((u8*)v7 == (u8*)v15)) {
                goto tail10;
            }
            {
                u64 v16 = At<u64>((void*)v4, 0x10);
                u64 v17 = At<u64>((void*)v4, 0x20);
                f32 m39;
                if (v16 != v17) {
                    goto tail10;
                } else {
                    f32 t22 = (m3 < m0) ? m0 : m3;
                    m39 = t22;
                    goto tail11;
                }
                tail11:;
                {
                    u32 v18 = (u32)self->mUnk38;
                    f32 t23 = 0.0f - m39;
                    f32 t24 = (t23 >= 0.0f) ? 0.0f : m39;
                    f32 t25 = t24 + -1.0f;
                    f32 t26 = (t25 >= 0.0f) ? 1.0f : t24;
                    if (!(v18 == 0)) {
                        u32 v19 = self->mUnk60;
                        if ((u32)(v19 + 0x1u) == 0) {
                            goto tail13;
                        }
                        {
                            u64 r5 = Fn_IsSlotUntracked((u8*)self + 0x60);
                            if (!((((u32)r5 >> 0) & 1) != 0)) {
                                goto tail13;
                            }
                            goto tail14;
                        }
                        tail13:;
                        {
                            new ((loc28 + 0x4)) Result(Fn_7100525B80(a2, (u8*)self + 0x20, 0x0, 1.0f));
                            u32 v20 = At<u32>(loc28, 0x4);
                            self->mUnk60 = v20;
                        }
                        tail14:;
                        Fn_710034AC44((u8*)self + 0x60, t26);
                    }
                    u32 v21 = self->mUnk64;
                    if (!((u32)(v21 + 0x1u) == 0)) {
                        Fn_FinishAudioSlot((u8*)self + 0x64);
                        self->mUnk64 = 0xFFFFFFFF;
                    }
                }
                goto tail15;
            }
            tail10:;
            {
                u32 m63;
                if (v7 == 0) {
                    u64 v22 = At<u64>((void*)v4, 0x10);
                    u32 t27 = (u32)((v22 != 0x0ull) ? 1 : 0);
                    m63 = t27;
                } else {
                    m63 = 0x1;
                }
                if (m63 == 0) {
                    goto tail16;
                }
                {
                    if (!(t10 > v0)) {
                        goto tail16;
                    } else {
                        u32 v23 = (u32)self->mUnk38;
                        f32 t28 = 0.0f - m3;
                        f32 t29 = (t28 >= 0.0f) ? 0.0f : m3;
                        f32 t30 = t29 + -1.0f;
                        f32 t31 = (t30 >= 0.0f) ? 1.0f : t29;
                        if (!(v23 == 0)) {
                            u32 v24 = self->mUnk60;
                            if ((u32)(v24 + 0x1u) == 0) {
                                goto tail18;
                            }
                            {
                                u64 r9 = Fn_IsSlotUntracked((u8*)self + 0x60);
                                if (!((((u32)r9 >> 0) & 1) != 0)) {
                                    goto tail18;
                                }
                                goto tail19;
                            }
                            tail18:;
                            {
                                new ((loc28 + 0x4)) Result(Fn_7100525B80(a2, (u8*)self + 0x20, 0x0, 1.0f));
                                u32 v25 = At<u32>(loc28, 0x4);
                                self->mUnk60 = v25;
                            }
                            tail19:;
                            Fn_710034AC44((u8*)self + 0x60, t31);
                        }
                        goto tail17;
                    }
                    tail17:;
                    {
                        u32 v26 = self->mUnk64;
                        if (!((u32)(v26 + 0x1u) == 0)) {
                            Fn_FinishAudioSlot((u8*)self + 0x64);
                            self->mUnk64 = 0xFFFFFFFF;
                        }
                    }
                    goto tail21;
                }
                tail16:;
                {
                    u32 m94;
                    if (v15 == 0) {
                        u64 v27 = At<u64>((void*)v4, 0x20);
                        u32 t32 = (u32)((v27 != 0x0ull) ? 1 : 0);
                        m94 = t32;
                    } else {
                        m94 = 0x1;
                    }
                    if (m94 == 0) {
                        goto tail2;
                    }
                    if (!(t10 < v0)) {
                        goto tail2;
                    }
                    f32 t33 = 0.0f - m0;
                    u32 v28 = self->mUnk60;
                    f32 t34 = (t33 >= 0.0f) ? 0.0f : m0;
                    f32 t35 = t34 + -1.0f;
                    f32 t36 = (t35 >= 0.0f) ? 1.0f : t34;
                    if (!((u32)(v28 + 0x1u) == 0)) {
                        Fn_FinishAudioSlot((u8*)self + 0x60);
                        self->mUnk60 = 0xFFFFFFFF;
                    }
                    u32 v29 = (u32)self->mUnk58;
                    if (!(v29 == 0)) {
                        u32 v30 = self->mUnk64;
                        if ((u32)(v30 + 0x1u) == 0) {
                            goto tail23;
                        }
                        {
                            u64 r14 = Fn_IsSlotUntracked((u8*)self + 0x64);
                            if (!((((u32)r14 >> 0) & 1) != 0)) {
                                goto tail23;
                            }
                            goto tail24;
                        }
                        tail23:;
                        {
                            new ((loc28 + 0x0)) Result(Fn_7100525B80(a2, (u8*)self + 0x40, 0x0, 1.0f));
                            u32 v31 = At<u32>(loc28, 0x0);
                            self->mUnk64 = v31;
                        }
                        tail24:;
                        Fn_710034AC44((u8*)self + 0x64, t36);
                    }
                }
                tail21:;
            }
            tail15:;
        }
        tail9:;
        goto tail25;
    }
    tail2:;
    {
        u32 v32 = self->mUnk60;
        if (!((u32)(v32 + 0x1u) == 0)) {
            Fn_FinishAudioSlot((u8*)self + 0x60);
            self->mUnk60 = 0xFFFFFFFF;
        }
        u32 v33 = self->mUnk64;
        if (!((u32)(v33 + 0x1u) == 0)) {
            Fn_FinishAudioSlot((u8*)self + 0x64);
            self->mUnk64 = 0xFFFFFFFF;
        }
    }
    tail25:;
    u64 v34 = self->mUnk00;
    u64 v35 = At<u64>((void*)v34, 0x30);
    ((void (*)(void*, f32, f32, f32, f32, f32, f32, f32))v35)(self, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6));
}
