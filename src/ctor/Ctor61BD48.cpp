// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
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

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Pair2 Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn_710061C0B4(u64, void*, void*) __asm__("Fn_710061C0B4");
u64 Fn_710061C270(u64, void*) __asm__("Fn_710061C270");
Floats4f Fn_710064670C(u64, void*) __asm__("Fn_710064670C");
u64 Fn_CastEntity61C228(u64) __asm__("_Z16CastEntity61C228P10EntityBase");

struct Obj61BD48 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x18];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u32 mUnk48;  // 0x48
    u8 mUnk4C;  // 0x4C
};

struct Ret61BD48 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret61BD48 Fn_710061BD48(Obj61BD48* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_710061BD48");

// 0x710061BD48
Ret61BD48 Fn_710061BD48(Obj61BD48* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xB0];
    Ret61BD48 ret;
    u32 v0 = (u32)self->mUnk4C;
    u64 m233;
    if (v0 != 0) {
        m233 = (u64)(u64)self;
    } else {
        self->mUnk4C = 0x1;
        u64 v1 = self->mUnk10;
        At<u32>(frame, 0x90) = 0xBDEAA539;
        At<void*>(frame, 0xA8) = (frame + 0x0);
        At<void*>(frame, 0x0) = G_71017BDB50;
        u64 v2 = At<u64>((void*)v1, 0x58);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x50);
        At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
        At<void*>(frame, 0x78) = (u8*)v1 + 0x40;
        At<u64>(frame, 0x98) = 0x0;
        At<void*>(frame, 0x80) = self;
        At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
        At<u32>(frame, 0xA0) = 0x9042A665;
        At<void*>(frame, 0x18) = (frame + 0x70);
        At<u8>(frame, 0x38) = 0x0;
        At<u32>(frame, 0x40) = 0xFFFFFFFF;
        At<u32>(frame, 0x68) = 0xFFFFFFFF;
        At<u64>(frame, 0x48) = 0x0;
        At<u64>(frame, 0x50) = 0x0;
        At<u64>(frame, 0x8) = v2;
        At<u64>(frame, 0x10) = t0;
        At<u64>(frame, 0x58) = 0x0;
        At<u64>(frame, 0x60) = 0x0;
        u64 m101;
        u64 m105;
        u32 m107;
        u64 m106;
        u64 m100;
        if ((u32)v3 == 0) {
            m101 = (u64)(u64)a1;  // warm 10
            m105 = t0;  // warm 10
            m107 = 0x1;  // warm 10
            m106 = 0x0;  // warm 10
            m100 = (u64)(u64)self;  // warm 10
        } else {
            Pair2 p0 = Fn_7100085A70((frame + 0x70), (frame + 0x8), t0, (frame + 0x20));
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v4 = At<u64>(frame, 0x8);
            u64 v5 = At<u64>(frame, 0x10);
            u64 m85;
            u32 m89;
            u64 m88;
            u64 m84;
            if (v4 == v5) {
                m85 = y0;
                m89 = 0x1;
                m88 = 0x0;
                m84 = r0;
            } else {
                u32 v6 = At<u32>(frame, 0x68);
                u64 m73;
                u32 m77;
                u64 m76;
                u64 m72;
                if ((u32)(v6 + 0x1u) == 0) {
                    m73 = y0;
                    m77 = 0x1;
                    m76 = 0x0;
                    m72 = r0;
                } else {
                    u64 t1 = (u64)((u64)v6 & 0x1FFFFull);
                    u64 t2 = (u64)((u64)(u64)a1 + (t1 << 4));
                    u64 t3 = (u64)((u8*)t2) + 0x570160ull;
                    u64 v7 = At<u64>((void*)t3, 0x0);
                    u64 m61;
                    u32 m65;
                    u64 m64;
                    u64 m60;
                    if (v7 == 0) {
                        m61 = y0;
                        m65 = 0x1;
                        m64 = v7;
                        m60 = r0;
                    } else {
                        u32 v8 = At<u32>((void*)v7, 0x18);
                        u64 m40;
                        u64 m49;
                        u32 m53;
                        u64 m52;
                        u64 m39;
                        u64 m48;
                        if (v8 != v6) {
                            m40 = y0;  // warm 1
                            m39 = r0;  // warm 1
                            goto tail0;  // warm 1
                        }
                        {
                            u32 v9 = (u32)At<u8>((void*)v7, 0x1C);
                            u32 t4 = (u32)(v9 & 0x6u);
                            if (t4 != 0x2u) {
                                m40 = y0;  // warm 2
                                m39 = r0;  // warm 2
                                goto tail0;  // warm 2
                            }
                            u64 v10 = At<u64>((void*)v7, 0x0);
                            u64 v11 = At<u64>((void*)v10, 0x18);
                            Pair2 p1 = ((Pair2 (*)(u64))v11)(v7);
                            u64 r1 = p1.x;
                            u64 y1 = p1.y;
                            if ((u32)r1 != 0x9042A665u) {
                                m40 = y1;  // warm 3
                                m39 = r1;  // warm 3
                                goto tail0;  // warm 3
                            }
                            u64 v12 = At<u64>((void*)v7, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x68);
                            new ((frame + 0x8)) Result(((Result (*)(u64, void*))v13)(v7, a1));
                            u64 v14 = self->mUnk38;
                            u64 v15 = At<u64>(frame, 0x8);
                            u64 m18;
                            u64 m17;
                            if (v14 == v15) {
                                m18 = 0x0;
                                m17 = 0x0;
                            } else {
                                u64 v16 = self->mUnk40;
                                u32 m1;
                                u32 t6 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m1 = t6;
                                u64 m7;
                                u64 m6;
                                if ((s32)m1 <= (s32)0x0u) {
                                    u64 v17 = self->mUnk40;  // warm 4
                                    u64 v18 = At<u64>((void*)v17, 0x0);  // warm 4
                                    u64 v19 = At<u64>((void*)v18, 0x8);  // warm 4
                                    Pair2 p3 = ((Pair2 (*)(u64))v19)(v17);  // warm 4
                                    u64 r3 = p3.x;  // warm 4
                                    u64 y3 = p3.y;  // warm 4
                                    m7 = y3;  // warm 4
                                    m6 = r3;  // warm 4
                                } else {
                                    m7 = 0x0;
                                    m6 = 0x0;
                                }
                                u64 v20 = At<u64>(frame, 0x8);
                                u64 v21 = At<u64>(frame, 0x10);
                                u64 v22 = (u64)Got_7101822E08;
                                self->mUnk38 = v20;
                                self->mUnk40 = v21;
                                At<u64>(frame, 0x8) = 0x0;
                                At<u64>(frame, 0x10) = v22;
                                __atomic_add_fetch((u32*)((u8*)v22 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                m18 = m7;
                                m17 = m6;
                            }
                            u64 v23 = At<u64>(frame, 0x10);
                            u32 m24;
                            u32 t14 = __atomic_sub_fetch((u32*)((u8*)v23 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                            m24 = t14;
                            u64 m30;
                            u64 m29;
                            if ((s32)m24 <= (s32)0x0u) {
                                u64 v24 = At<u64>(frame, 0x10);  // warm 5
                                u64 v25 = At<u64>((void*)v24, 0x0);  // warm 5
                                u64 v26 = At<u64>((void*)v25, 0x8);  // warm 5
                                Pair2 p4 = ((Pair2 (*)(u64))v26)(v24);  // warm 5
                                u64 r4 = p4.x;  // warm 5
                                u64 y4 = p4.y;  // warm 5
                                m30 = y4;  // warm 5
                                m29 = r4;  // warm 5
                            } else {
                                m30 = m18;
                                m29 = m17;
                            }
                            m49 = m30;
                            m53 = 0x0;
                            m52 = v7;
                            m48 = m29;
                            goto tail2;
                        }
                        tail0:;
                        {
                            m49 = m40;
                            m53 = 0x1;
                            m52 = 0x0;
                            m48 = m39;
                        }
                        tail2:;
                        m61 = m49;
                        m65 = m53;
                        m64 = m52;
                        m60 = m48;
                    }
                    m73 = m61;
                    m77 = m65;
                    m76 = m64;
                    m72 = m60;
                }
                m85 = m73;
                m89 = m77;
                m88 = m76;
                m84 = m72;
            }
            m101 = m85;
            m105 = 0x0;
            m107 = m89;
            m106 = m88;
            m100 = m84;
        }
        u32 v27 = self->mUnk48;
        u64 m210;
        u64 m189;
        EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v27, 0x7CDFBC83u);
        if (!ent0) {
            m189 = m100;
        } else {
            u64 m168;
            u64 m147;
            u64 m136;
            u64 v28 = (u64)ent0;
            u64 r5 = 0x7CDFBC83u;
            u32 v33 = At<u32>((void*)v28, 0x60);
            u32 t21 = (u32)(v33 - 0x1u);
            At<u32>((void*)v28, 0x60) = t21;
            u64 m127;
            if (v33 == 0x1u) {
                At<u8>((void*)v28, 0x64) = 0x1;  // warm 6
                Floats4f r6 = Fn_710064670C(v28, a1);  // warm 6
                u32 v34 = At<u32>((void*)v28, 0x48);  // warm 6
                u64 m118;  // warm 6
                if ((u32)(v34 + 0x1u) == 0) {  // warm 6
                    goto tail3;  // warm 6
                }
                {
                    u64 t22 = (u64)((u64)v34 & 0x1FFFFull);  // warm 7
                    u64 t24 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t22];  // warm 7
                    u64 v35 = At<u64>((void*)t24, 0x0);  // warm 7
                    if (v35 == 0) {  // warm 7
                        goto tail3;  // warm 7
                    }
                    u32 v36 = At<u32>((void*)v35, 0x18);  // warm 8
                    if (v36 != v34) {  // warm 8
                        goto tail3;  // warm 8
                    }
                    u32 v37 = (u32)At<u8>((void*)v35, 0x1C);  // warm 9
                    u32 t25 = (u32)(v37 & 0x6u);  // warm 9
                    if (t25 != 0x2u) {  // warm 9
                        goto tail3;  // warm 9
                    }
                    m118 = v35;  // warm 10
                    goto tail5;  // warm 10
                }
                tail3:;
                {
                    m118 = 0x0;  // warm 11
                }
                tail5:;
                u64 r7 = Fn_CastEntity61C228(m118);  // warm 12
                u64 m125;  // warm 12
                if (r7 != 0) {  // warm 12
                    u64 r8 = Fn_710061C270(r7, a1);  // warm 12
                    m125 = r8;  // warm 12
                } else {
                    m125 = r7;  // warm 13
                }
                At<u32>((void*)v28, 0x48) = 0xFFFFFFFF;  // warm 14
                m127 = m125;  // warm 14
            } else {
                m127 = r5;
            }
            u64 v38 = self->mUnk30;
            u32 v39 = (u32)At<u8>((void*)v38, 0x6C);
            u32 t26 = (u32)((v39 != 0x0u) ? m107 : 0x0u + 1);
            u64 m133;
            if (((t26 >> 0) & 1) == 0) {
                u64 v40 = At<u64>((void*)m106, 0x0);  // warm 15
                u64 v41 = At<u64>((void*)v40, 0x10);  // warm 15
                u64 r9 = ((u64 (*)(u64))v41)(m106);  // warm 15
                u64 m130;  // warm 15
                if ((u32)r9 != 0xECDCE2E3u) {  // warm 15
                    m130 = r9;  // warm 15
                } else {
                    u64 v42 = self->mUnk30;  // warm 16
                    u64 v43 = At<u64>((void*)m106, 0x30);  // warm 16
                    u64 r10 = Fn_710061C0B4(v28, (u8*)v42 + 0x8, (u8*)v43 + 0x8);  // warm 16
                    m130 = r10;  // warm 16
                }
                m133 = m130;  // warm 17
            } else {
                m133 = m127;
            }
            m136 = m133;
            m147 = m136;
            m168 = m147;
            m189 = m168;
        }
        m210 = m189;
        m233 = m210;
    }
    u64 v44 = self->mUnk38;
    u64 v45 = self->mUnk40;
    ret.mUnk00 = v44;
    ret.mUnk08 = v45;
    __atomic_add_fetch((u32*)((u8*)v45 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    return ret;
}
