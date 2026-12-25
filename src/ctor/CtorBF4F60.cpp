// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern u8 G_71017CA518[] __asm__("g_71017CA518");
extern u8 G_71017CA548[] __asm__("g_71017CA548");
extern u8 G_71017E3790[] __asm__("g_71017E3790");
extern u8 G_71017F02F0[] __asm__("g_71017F02F0");
extern u8 G_71017F0330[] __asm__("g_71017F0330");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Floats4f Fn_7100085A70(void*, void*, u64, void*) __asm__("Fn_7100085A70");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct ObjBF4F60 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
};

struct RetBF4F60 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

RetBF4F60 InitBF4F60(ObjBF4F60* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100BF4F60
RetBF4F60 InitBF4F60(ObjBF4F60* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xB0];
    RetBF4F60 ret;
    u64 r0 = Fn__ZnwmPKcPv(0x28, G_71013B3A56, 0x0);
    u64 v0 = (u64)Got_7101822E08;
    At<u32>((void*)r0, 0x8) = 0x1;
    At<void*>((void*)r0, 0x0) = G_71017CA548;
    At<void*>((void*)r0, 0x10) = G_71017F02F0;
    At<u64>((void*)r0, 0x18) = 0x0;
    At<u64>((void*)r0, 0x20) = v0;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v1 = self->mUnk10;
    At<void*>(frame, 0xA8) = (frame + 0x0);
    At<u32>(frame, 0x90) = 0x6A77F32A;
    At<u32>(frame, 0xA0) = 0x9042A665;
    At<void*>(frame, 0x18) = (frame + 0x70);
    u64 v2 = At<u64>((void*)v1, 0x58);
    u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x50);
    At<u64>(frame, 0x98) = 0x0;
    At<void*>(frame, 0x70) = (u8*)a1 + 0x38;
    At<void*>(frame, 0x78) = (u8*)v1 + 0x40;
    At<void*>(frame, 0x80) = self;
    At<void*>(frame, 0x88) = (u8*)a1 + 0x38;
    At<u8>(frame, 0x38) = 0x0;
    At<u32>(frame, 0x40) = 0xFFFFFFFF;
    At<u32>(frame, 0x68) = 0xFFFFFFFF;
    At<void*>(frame, 0x0) = G_71017BDB50;
    At<u64>(frame, 0x8) = v2;
    u64 t8 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x30u);
    At<u64>(frame, 0x10) = t8;
    At<u64>(frame, 0x48) = 0x0;
    At<u64>(frame, 0x50) = 0x0;
    At<u64>(frame, 0x58) = 0x0;
    At<u64>(frame, 0x60) = 0x0;
    f32 m77;
    f32 m78;
    f32 m79;
    f32 m80;
    u64 m87;
    u64 m89;
    if ((u32)v3 == 0) {
        u64 v4 = (u64)Got_7101822E08;
        m77 = 0.0f;
        m78 = 0.0f;
        m79 = 0.0f;
        m80 = 0.0f;
        m87 = v4;
        m89 = 0x0;
    } else {
        Floats4f r1 = Fn_7100085A70((frame + 0x70), (frame + 0x8), t8, (frame + 0x20));
        u64 v5 = At<u64>(frame, 0x8);
        u64 v6 = At<u64>(frame, 0x10);
        f32 m65;
        f32 m66;
        f32 m67;
        f32 m68;
        u64 m72;
        u64 m74;
        if (v5 == v6) {
            m65 = r1.f0;
            m66 = r1.f1;
            m67 = r1.f2;
            m68 = r1.f3;
            m72 = (u64)(u64)G_7101825338;
            m74 = 0x0;
        } else {
            u32 v7 = At<u32>(frame, 0x68);
            f32 m53;
            f32 m54;
            f32 m55;
            f32 m56;
            u64 m60;
            u64 m62;
            if ((u32)(v7 + 0x1u) == 0) {
                m53 = r1.f0;
                m54 = r1.f1;
                m55 = r1.f2;
                m56 = r1.f3;
                m60 = (u64)(u64)G_7101825338;
                m62 = 0x0;
            } else {
                u64 t9 = (u64)((u64)v7 & 0x1FFFFull);
                u64 t10 = (u64)((u64)(u64)a1 + (t9 << 4));
                u64 t11 = (u64)((u8*)t10) + 0x570160ull;
                u64 v8 = At<u64>((void*)t11, 0x0);
                f32 m41;
                f32 m42;
                f32 m43;
                f32 m44;
                u64 m48;
                u64 m50;
                if (v8 == 0) {
                    goto tail0;  // cold
                }
                {
                    u32 v9 = At<u32>((void*)v8, 0x18);
                    if (v9 != v7) {
                        goto tail0;  // warm 1
                    }
                    u32 v10 = (u32)At<u8>((void*)v8, 0x1C);
                    u32 t12 = (u32)(v10 & 0x6u);
                    if (t12 != 0x2u) {
                        goto tail0;  // warm 1
                    }
                    u64 v11 = At<u64>((void*)v8, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x68);
                    new ((frame + 0x8)) Result(((Result (*)(u64, void*))v12)(v8, a1));
                    u64 v13 = At<u64>(frame, 0x8);
                    u64 v14 = (u64)Got_7101822E08;
                    f32 m17;
                    f32 m18;
                    f32 m19;
                    f32 m20;
                    u64 m24;
                    u64 m25;
                    if (v13 == 0) {
                        m17 = 0.0f;  // warm 1
                        m18 = 0.0f;  // warm 1
                        m19 = 0.0f;  // warm 1
                        m20 = 0.0f;  // warm 1
                        m24 = v14;  // warm 1
                        m25 = 0x0;  // warm 1
                    } else {
                        u32 m5;
                        u32 t14 = __atomic_sub_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m5 = t14;
                        f32 m6;
                        f32 m7;
                        f32 m8;
                        f32 m9;
                        if ((s32)m5 <= (s32)0x0u) {
                            u64 v15 = At<u64>((void*)v14, 0x0);  // warm 1
                            u64 v16 = At<u64>((void*)v15, 0x8);  // warm 1
                            Floats4f r3 = ((Floats4f (*)(u64))v16)(v14);  // warm 1
                            m6 = r3.f0;  // warm 1
                            m7 = r3.f1;  // warm 1
                            m8 = r3.f2;  // warm 1
                            m9 = r3.f3;  // warm 1
                        } else {
                            m6 = 0.0f;
                            m7 = 0.0f;
                            m8 = 0.0f;
                            m9 = 0.0f;
                        }
                        u64 v17 = At<u64>(frame, 0x8);
                        u64 v18 = At<u64>(frame, 0x10);
                        At<u64>(frame, 0x8) = 0x0;
                        At<u64>(frame, 0x10) = v14;
                        __atomic_add_fetch((u32*)((u8*)v14 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m17 = m6;
                        m18 = m7;
                        m19 = m8;
                        m20 = m9;
                        m24 = v18;
                        m25 = v17;
                    }
                    u64 v19 = At<u64>(frame, 0x10);
                    u32 m29;
                    u32 t22 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m29 = t22;
                    f32 m30;
                    f32 m31;
                    f32 m32;
                    f32 m33;
                    if ((s32)m29 > (s32)0x0u) {
                        m30 = m17;
                        m31 = m18;
                        m32 = m19;
                        m33 = m20;
                    } else {
                        u64 v20 = At<u64>(frame, 0x10);
                        u64 v21 = At<u64>((void*)v20, 0x0);
                        u64 v22 = At<u64>((void*)v21, 0x8);
                        Floats4f r4 = ((Floats4f (*)(u64))v22)(v20);
                        m30 = r4.f0;
                        m31 = r4.f1;
                        m32 = r4.f2;
                        m33 = r4.f3;
                    }
                    m41 = m30;
                    m42 = m31;
                    m43 = m32;
                    m44 = m33;
                    m48 = m24;
                    m50 = m25;
                    goto tail2;
                }
                tail0:;
                {
                    m41 = r1.f0;
                    m42 = r1.f1;
                    m43 = r1.f2;
                    m44 = r1.f3;
                    m48 = (u64)(u64)G_7101825338;
                    m50 = 0x0;
                }
                tail2:;
                m53 = m41;
                m54 = m42;
                m55 = m43;
                m56 = m44;
                m60 = m48;
                m62 = m50;
            }
            m65 = m53;
            m66 = m54;
            m67 = m55;
            m68 = m56;
            m72 = m60;
            m74 = m62;
        }
        m77 = m65;
        m78 = m66;
        m79 = m67;
        m80 = m68;
        m87 = m72;
        m89 = m74;
    }
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 r5 = Fn__ZnwmPKcPv(0x38, G_71013B3A56, 0x0);
    At<void*>((void*)r5, 0x10) = G_71017E3790;
    At<u32>((void*)r5, 0x8) = 0x1;
    At<void*>((void*)r5, 0x0) = G_71017CA518;
    At<void*>((void*)r5, 0x18) = (u8*)r0 + 0x10;
    At<u64>((void*)r5, 0x20) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    At<void*>((void*)r5, 0x10) = G_71017F0330;
    At<u64>((void*)r5, 0x28) = m89;
    At<u64>((void*)r5, 0x30) = m87;
    __atomic_add_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    ret.mUnk00 = (u8*)r5 + 0x10;
    ret.mUnk08 = r5;
    __atomic_add_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u32 m101;
    u32 t42 = __atomic_sub_fetch((u32*)((u8*)v0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m101 = t42;
    u64 m106;
    if ((s32)m101 <= (s32)0x0u) {
        u64 v23 = At<u64>((void*)v0, 0x0);  // warm 1
        u64 v24 = At<u64>((void*)v23, 0x8);  // warm 1
        u64 r6 = ((u64 (*)(u64))v24)(v0);  // warm 1
        m106 = r6;  // warm 1
    } else {
        m106 = r5;
    }
    u32 m111;
    u32 t46 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m111 = t46;
    u64 m117;
    if ((s32)m111 <= (s32)0x0u) {
        u64 v25 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v26 = At<u64>((void*)v25, 0x8);  // warm 1
        u64 r7 = ((u64 (*)(u64))v26)(r0);  // warm 1
        m117 = r7;  // warm 1
    } else {
        m117 = m106;
    }
    u32 m122;
    u32 t50 = __atomic_sub_fetch((u32*)((u8*)m87 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m122 = t50;
    u64 m128;
    if ((s32)m122 <= (s32)0x0u) {
        u64 v27 = At<u64>((void*)m87, 0x0);  // warm 1
        u64 v28 = At<u64>((void*)v27, 0x8);  // warm 1
        u64 r8 = ((u64 (*)(u64))v28)(m87);  // warm 1
        m128 = r8;  // warm 1
    } else {
        m128 = m117;
    }
    u32 m133;
    u32 t54 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m133 = t54;
    u64 m139;
    if ((s32)m133 <= (s32)0x0u) {
        u64 v29 = At<u64>((void*)r0, 0x0);  // warm 1
        u64 v30 = At<u64>((void*)v29, 0x8);  // warm 1
        u64 r9 = ((u64 (*)(u64))v30)(r0);  // warm 1
        m139 = r9;  // warm 1
    } else {
        m139 = m128;
    }
    return ret;
}
