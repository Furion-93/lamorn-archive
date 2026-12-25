// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

struct Floats3f {
    f32 f0, f1, f2;
};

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

extern const f32 G_71013BEB4C __asm__("g_71013BEB4C");
extern const f32 G_71013BEF24 __asm__("g_71013BEF24");
extern u8 G_7101AA5978[] __asm__("g_7101AA5978");
Result Fn_71001EC44C(void*) __asm__("Fn_71001EC44C");
u64 Fn_71006593B8(u64, void*, void*, u32, u32, f32) __asm__("Fn_71006593B8");
u64 Fn_710133921C(void*, void*, void*) __asm__("Fn_710133921C");
u64 Fn_CastEntity6BE93C(u64) __asm__("_Z16CastEntity6BE93CP10EntityBase");
u64 Fn_FindAliveEntity31DF70(void*, u32) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u64 Fn_FollowLink673A2C(void*, void*) __asm__("_Z16FollowLink673A2CP16LinkHolder673A2CP11EntityWorld");
Floats3f Fn_Mtx34MulPoint(void*, void*) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
Floats3f Fn_SafeNormalized(void*) __asm__("_Z14SafeNormalizedPK9AudioVec3");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct Obj1338520 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x84];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x84];
    u8 mUnk134;  // 0x134
    u8 mPad135[0x13];
    u32 mUnk148;  // 0x148
};

u64 Fn_7101338520(Obj1338520* self, u8* a1) __asm__("Fn_7101338520");

// 0x7101338520
u64 Fn_7101338520(Obj1338520* self, u8* a1) {
    alignas(4) u8 loc44[0xC];
    alignas(4) u8 loc40[0x4];
    alignas(16) u8 loc10[0x30];
    alignas(4) u8 locC[0x4];
    u64 r0 = Fn_FollowLink673A2C(self, a1);
    void* m97;
    u64 m95;
    if (r0 == 0) {
        m97 = self;
        m95 = r0;
    } else {
        u64 v0 = At<u64>((void*)r0, 0x30);
        u32 v1 = (u32)At<u8>((void*)v0, 0x5C);
        void* m88;
        u64 m86;
        if (v1 == 0) {
            m88 = self;
            m86 = r0;
        } else {
            u32 v2 = self->mUnkAC;
            u64 r1 = Fn_FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)v2);
            u64 r2 = Fn_CastEntity6BE93C(r1);
            u64 v3 = At<u64>((void*)r0, 0x20);
            At<u32>(loc10, 0x4) = 0x0;
            u64 v4 = self->mUnk20;
            u64 v5 = At<u64>((void*)r2, 0xA8);
            u64 v6 = At<u64>((void*)v3, 0x38);
            u64 v7 = At<u64>((void*)v4, 0x38);
            f32 v8 = At<f32>((void*)v6, 0x8);
            f32 v9 = At<f32>((void*)v7, 0x44);
            f32 v10 = At<f32>((void*)v7, 0x3C);
            f32 v11 = At<f32>((void*)v7, 0x40);
            At<f32>(loc10, 0x0) = v8;
            f32 v12 = At<f32>((void*)v6, 0x28);
            At<f32>(loc10, 0x8) = v12;
            Floats3f r3 = Fn_SafeNormalized((loc10 + 0x0));
            At<f32>(loc44, 0x0) = r3.f0;
            At<f32>(loc44, 0x4) = r3.f1;
            At<f32>(loc44, 0x8) = r3.f2;
            self->mUnk134 = 0x0;
            u8 t0 = __atomic_load_n((u8*)(G_7101AA5978 + 0x8), __ATOMIC_ACQUIRE);
            if ((((u32)t0 >> 0) & 1) == 0) {
                u64 r4 = Fn___cxa_guard_acquire(G_7101AA5978 + 0x8);
                if (!((u32)r4 == 0)) {
                    At<u32>(G_7101AA5978, 0) = 0x42340000;
                    Fn___cxa_guard_release(G_7101AA5978 + 0x8);
                }
            }
            f32 v13 = At<f32>(G_7101AA5978, 0);
            f32 v14 = G_71013BEF24;
            f32 t1 = v13 * 0.0f;
            [[gnu::nodebug]] f32 t2 = t1 * v14;
            At<f32>(loc40, 0x0) = t2;
            new ((loc10 + 0x0)) Result(Fn_71001EC44C((loc40 + 0x0)));
            Floats3f r7 = Fn_Mtx34MulPoint((loc10 + 0x0), (loc44 + 0x0));
            u64 v15 = At<u64>((void*)r0, 0x30);
            At<u32>(locC, 0x0) = 0x0;
            f32 v16 = At<f32>((void*)v15, 0x58);
            f32 t3 = r7.f0 * v16;
            f32 t4 = r7.f1 * v16;
            f32 t5 = r7.f2 * v16;
            f32 t6 = v10 + t3;
            f32 t7 = v11 + t4;
            At<f32>(loc10, 0x0) = t6;
            At<f32>(loc10, 0x4) = t7;
            f32 t8 = v9 + t5;
            At<f32>(loc10, 0x8) = t8;
            u64 r8 = Fn_71006593B8(v5, (loc10 + 0x0), (locC + 0x0), 0x1, 0x0, 0.0f);
            u64 m79;
            if (!((u32)r8 == 0)) {
                goto tail0;
            }
            {
                f32 v17 = At<f32>(locC, 0x0);
                f32 v18 = At<f32>(loc10, 0x4);
                f32 t9 = v18 - v17;
                At<f32>(loc10, 0x4) = t9;
                u64 r9 = Fn_710133921C(self, a1, (loc10 + 0x0));
                if ((((u32)r9 >> 0) & 1) == 0) {
                    goto tail0;
                } else {
                    goto tail1;
                }
                tail1:;
                {
                    u64 v19 = At<u64>(loc10, 0x0);
                    At<u64>(self, 0x128) = v19;
                    u32 v20 = (u32)self->mUnk134;
                    u32 v21 = At<u32>(loc10, 0x8);
                    At<u32>(self, 0x130) = v21;
                    if (!(v20 != 0)) {
                        self->mUnk134 = 0x1;
                    }
                    self->mUnk148 = 0x1;
                }
                m79 = r9;
                goto tail3;
            }
            tail0:;
            {
                f32 v22 = At<f32>(G_7101AA5978, 0);
                f32 v23 = G_71013BEB4C;
                f32 t10 = v22 * v23;
                At<f32>(loc40, 0x0) = t10;
                new ((loc10 + 0x0)) Result(Fn_71001EC44C((loc40 + 0x0)));
                Floats3f r11 = Fn_Mtx34MulPoint((loc10 + 0x0), (loc44 + 0x0));
                u64 v24 = At<u64>((void*)r0, 0x30);
                At<u32>(locC, 0x0) = 0x0;
                f32 v25 = At<f32>((void*)v24, 0x58);
                f32 t11 = r11.f0 * v25;
                f32 t12 = r11.f1 * v25;
                f32 t13 = r11.f2 * v25;
                f32 t14 = v10 + t11;
                f32 t15 = v11 + t12;
                At<f32>(loc10, 0x0) = t14;
                At<f32>(loc10, 0x4) = t15;
                f32 t16 = v9 + t13;
                At<f32>(loc10, 0x8) = t16;
                u64 r12 = Fn_71006593B8(v5, (loc10 + 0x0), (locC + 0x0), 0x1, 0x0, 0.0f);
                u64 m72;
                if (!((u32)r12 == 0)) {
                    goto tail4;
                }
                {
                    f32 v26 = At<f32>(locC, 0x0);
                    f32 v27 = At<f32>(loc10, 0x4);
                    f32 t17 = v27 - v26;
                    At<f32>(loc10, 0x4) = t17;
                    u64 r13 = Fn_710133921C(self, a1, (loc10 + 0x0));
                    if ((((u32)r13 >> 0) & 1) == 0) {
                        goto tail4;
                    } else {
                        goto tail5;
                    }
                    tail5:;
                    {
                        u64 v28 = At<u64>(loc10, 0x0);
                        At<u64>(self, 0x128) = v28;
                        u32 v29 = (u32)self->mUnk134;
                        u32 v30 = At<u32>(loc10, 0x8);
                        At<u32>(self, 0x130) = v30;
                        if (!(v29 != 0)) {
                            self->mUnk134 = 0x1;
                        }
                        self->mUnk148 = 0x2;
                    }
                    m72 = r13;
                    goto tail7;
                }
                tail4:;
                {
                    f32 v31 = At<f32>(G_7101AA5978, 0);
                    f32 t18 = v31 * v14;
                    At<f32>(loc40, 0x0) = t18;
                    new ((loc10 + 0x0)) Result(Fn_71001EC44C((loc40 + 0x0)));
                    Floats3f r15 = Fn_Mtx34MulPoint((loc10 + 0x0), (loc44 + 0x0));
                    u64 v32 = At<u64>((void*)r0, 0x30);
                    At<u32>(locC, 0x0) = 0x0;
                    f32 v33 = At<f32>((void*)v32, 0x58);
                    f32 t19 = r15.f0 * v33;
                    f32 t20 = r15.f1 * v33;
                    f32 t21 = r15.f2 * v33;
                    f32 t22 = v10 + t19;
                    f32 t23 = v11 + t20;
                    At<f32>(loc10, 0x0) = t22;
                    At<f32>(loc10, 0x4) = t23;
                    f32 t24 = v9 + t21;
                    At<f32>(loc10, 0x8) = t24;
                    u64 r16 = Fn_71006593B8(v5, (loc10 + 0x0), (locC + 0x0), 0x1, 0x0, 0.0f);
                    u64 m65;
                    if (!((u32)r16 == 0)) {
                        goto tail8;
                    }
                    {
                        f32 v34 = At<f32>(locC, 0x0);
                        f32 v35 = At<f32>(loc10, 0x4);
                        f32 t25 = v35 - v34;
                        At<f32>(loc10, 0x4) = t25;
                        u64 r17 = Fn_710133921C(self, a1, (loc10 + 0x0));
                        if ((((u32)r17 >> 0) & 1) == 0) {
                            goto tail8;
                        } else {
                            goto tail9;
                        }
                        tail9:;
                        {
                            u64 v36 = At<u64>(loc10, 0x0);
                            At<u64>(self, 0x128) = v36;
                            u32 v37 = (u32)self->mUnk134;
                            u32 v38 = At<u32>(loc10, 0x8);
                            At<u32>(self, 0x130) = v38;
                            if (!(v37 != 0)) {
                                self->mUnk134 = 0x1;
                            }
                            self->mUnk148 = 0x2;
                        }
                        m65 = r17;
                        goto tail11;
                    }
                    tail8:;
                    {
                        f32 v39 = At<f32>(G_7101AA5978, 0);
                        f32 t26 = v39 + v39;
                        f32 t27 = t26 * v23;
                        At<f32>(loc40, 0x0) = t27;
                        new ((loc10 + 0x0)) Result(Fn_71001EC44C((loc40 + 0x0)));
                        Floats3f r19 = Fn_Mtx34MulPoint((loc10 + 0x0), (loc44 + 0x0));
                        u64 v40 = At<u64>((void*)r0, 0x30);
                        At<u32>(locC, 0x0) = 0x0;
                        f32 v41 = At<f32>((void*)v40, 0x58);
                        f32 t28 = r19.f0 * v41;
                        f32 t29 = r19.f1 * v41;
                        f32 t30 = r19.f2 * v41;
                        f32 t31 = v10 + t28;
                        f32 t32 = v11 + t29;
                        At<f32>(loc10, 0x0) = t31;
                        At<f32>(loc10, 0x4) = t32;
                        f32 t33 = v9 + t30;
                        At<f32>(loc10, 0x8) = t33;
                        u64 r20 = Fn_71006593B8(v5, (loc10 + 0x0), (locC + 0x0), 0x1, 0x0, 0.0f);
                        u64 m47;
                        u64 m58;
                        if (!((u32)r20 == 0)) {
                            m47 = r20;
                            goto tail12;
                        }
                        {
                            f32 v42 = At<f32>(locC, 0x0);
                            f32 v43 = At<f32>(loc10, 0x4);
                            f32 t34 = v43 - v42;
                            At<f32>(loc10, 0x4) = t34;
                            u64 r21 = Fn_710133921C(self, a1, (loc10 + 0x0));
                            if ((((u32)r21 >> 0) & 1) == 0) {
                                m47 = r21;
                                goto tail12;
                            }
                            u64 v44 = At<u64>(loc10, 0x0);
                            At<u64>(self, 0x128) = v44;
                            u32 v45 = (u32)self->mUnk134;
                            u32 v46 = At<u32>(loc10, 0x8);
                            At<u32>(self, 0x130) = v46;
                            if (!(v45 != 0)) {
                                self->mUnk134 = 0x1;
                            }
                            self->mUnk148 = 0x2;
                            m58 = r21;
                            goto tail13;
                        }
                        tail12:;
                        {
                            u32 v47 = (u32)self->mUnk134;
                            if (!(v47 != 0)) {
                                u64 v48 = At<u64>((void*)r0, 0x30);
                                u64 v49 = At<u64>((void*)r0, 0x20);
                                f32 v50 = At<f32>(loc44, 0x8);
                                f32 v51 = At<f32>(loc44, 0x0);
                                f32 v52 = At<f32>(loc44, 0x4);
                                f32 v53 = At<f32>((void*)v48, 0x58);
                                f32 t35 = v53 * v51;
                                u64 v54 = At<u64>((void*)v49, 0x38);
                                f32 t36 = v53 * v52;
                                f32 t37 = v53 * v50;
                                f32 v55 = At<f32>((void*)v54, 0x3C);
                                f32 v56 = At<f32>((void*)v54, 0x40);
                                f32 t38 = t35 + v55;
                                f32 v57 = At<f32>((void*)v54, 0x44);
                                f32 t39 = t36 + v56;
                                self->mUnk134 = 0x1;
                                f32 t40 = t37 + v57;
                                f32 t41 = t39 + -10.0f;
                                f32 t42 = t38 + 0.0f;
                                At<f32>(self, 0x12C) = t41;
                                At<f32>(self, 0x128) = t42;
                                f32 t43 = t40 + 0.0f;
                                At<f32>(self, 0x130) = t43;
                            }
                            m58 = m47;
                        }
                        tail13:;
                        m65 = m58;
                    }
                    tail11:;
                    m72 = m65;
                }
                tail7:;
                m79 = m72;
            }
            tail3:;
            m88 = self;
            m86 = m79;
        }
        m97 = m88;
        m95 = m86;
    }
    u32 v58 = (u32)At<u8>((void*)m97, 0x134);
    if (!(v58 != 0)) {
        u64 v59 = At<u64>((void*)m97, 0x20);
        u64 v60 = At<u64>((void*)v59, 0x38);
        f32 v61 = At<f32>((void*)v60, 0x8);
        f32 v62 = At<f32>((void*)v60, 0xC);
        f32 t44 = v61 * 5.0f;
        f32 v63 = At<f32>((void*)v60, 0x18);
        f32 v64 = At<f32>((void*)v60, 0x1C);
        f32 t45 = v63 * 5.0f;
        f32 v65 = At<f32>((void*)v60, 0x28);
        f32 v66 = At<f32>((void*)v60, 0x2C);
        f32 t46 = v65 * 5.0f;
        At<u8>((void*)m97, 0x134) = 0x1;
        f32 t47 = v62 + t44;
        f32 t48 = v64 + t45;
        f32 t49 = v66 + t46;
        f32 t50 = t47 + 0.0f;
        f32 t51 = t48 + -10.0f;
        At<f32>((void*)m97, 0x128) = t50;
        f32 t52 = t49 + 0.0f;
        At<f32>((void*)m97, 0x12C) = t51;
        At<f32>((void*)m97, 0x130) = t52;
    }
    return m95;
}
