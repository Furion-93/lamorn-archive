// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
Result Fn_710020E140(u64, u64, u64, u64, f32, f32) __asm__("Fn_710020E140");
Result Fn_710028CBFC(void*, u64) __asm__("Fn_710028CBFC");
Result Fn_710028D010(u64, u64) __asm__("Fn_710028D010");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj28D2B4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xE4];
    f32 mUnk11C;  // 0x11C
    u8 mUnk120;  // 0x120
    u8 mPad121[0x4F];
    u64 mUnk170;  // 0x170
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x44];
    u64 mUnk1C0;  // 0x1C0
    u64 mUnk1C8;  // 0x1C8
    u64 mUnk1D0;  // 0x1D0
    u64 mUnk1D8;  // 0x1D8
    u8 mPad1E0[0x28];
    u8 mUnk208;  // 0x208
};

struct Ret28D2B4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

Ret28D2B4 Fn_710028D2B4(Obj28D2B4* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_710028D2B4");

// 0x710028D2B4
Ret28D2B4 Fn_710028D2B4(Obj28D2B4* self, u64 a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0xB0];
    Ret28D2B4 ret;
    ret.mUnk24 = 0x0;
    new ((frame + 0x7C)) Result(Fn_710028D010(a1, a2));
    u32 v0 = (u32)At<u8>(frame, 0xAC);
    u64 m112;
    if (v0 != 0) {
        f32 v1 = At<f32>(frame, 0x88);  // cold
        At<u64>(&ret, 0xC) = 0x0;  // cold
        f32 v2 = At<f32>(frame, 0x98);  // cold
        At<u64>(&ret, 0x14) = 0x0;  // cold
        At<u64>(&ret, 0x1C) = 0x0;  // cold
        ret.mUnk24 = 0x1;  // cold
        ret.mUnk00 = v1;  // cold
        f32 v3 = At<f32>(frame, 0xA8);  // cold
        ret.mUnk04 = v2;  // cold
        ret.mUnk08 = v3;  // cold
        m112 = 0x0;  // cold
    } else {
        u32 v4 = (u32)self->mUnk208;
        f32 m26;
        if (v4 == 0) {
            m26 = 0.0f;  // cold
        } else {
            u32 v5 = (u32)self->mUnk120;
            f32 m15;
            if (v5 != 0) {
                f32 v6 = self->mUnk11C;  // cold
                m15 = v6;  // cold
            } else {
                u64 v7 = self->mUnk1C0;
                u64 v8 = self->mUnk1C8;
                u64 v9 = self->mUnk1D0;
                u64 m0;
                f32 m4;
                if (v7 != 0) {
                    u64 t0 = (u64)(v9 & 0x1ull);  // cold
                    m0 = t0;  // cold
                    goto tail0;  // cold
                }
                {
                    u64 t1 = (u64)(v9 & 0x1ull);
                    u64 t2 = (u64)(t1 | v8);
                    u32 t3 = (u32)(((v9 != 0x0ull) ? t2 == 0x0ull : 1) ? 1 : 0);
                    if (v8 != 0) {
                        m0 = t1;  // cold
                        goto tail0;  // cold
                    }
                    if (t3 == 0) {
                        m0 = t1;  // cold
                        goto tail0;  // cold
                    }
                    u64 v10 = self->mUnk1D8;
                    if (v10 != 0) {
                        m0 = t1;  // cold
                        goto tail0;  // cold
                    }
                    u64 v11 = self->mUnk30;
                    f32 v12 = At<f32>((void*)v11, 0x158);
                    m4 = v12;
                    goto tail3;
                }
                tail0:;
                {
                    u64 t4 = (u64)(v7 + (u64)((s64)v9 >> 1));
                    u64 m2;
                    if (m0 == 0) {
                        m2 = v8;
                    } else {
                        u64 v13 = At<u64>((void*)t4, 0x0);
                        u64 t5 = (u64)((u8*)v13) + v8;
                        u64 v14 = At<u64>((void*)t5, 0x0);
                        m2 = v14;
                    }
                    f32 r1 = ((f32 (*)(u64, u64))m2)(t4, a1);
                    m4 = r1;
                }
                tail3:;
                m15 = m4;
            }
            m26 = m15;
        }
        u32 v15 = self->mUnk178;
        f32 m55;
        u64 m57;
        u64 m92;
        u64 m89;
        if (!(((v15 >> 31) & 1) == 0)) {
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m55 = m26;
            m57 = (u64)(u64)G_7101825338;
            goto tail4;
        }
        {
            u64 v16 = self->mUnk170;
            At<f32>(frame, 0xC) = m26;
            u64 t6 = (u64)(v16 + ((u64)v15 << 4));
            u64 v17 = At<u64>((void*)t6, 0x0);
            u64 v18 = At<u64>((void*)t6, 0x8);
            __atomic_add_fetch((u32*)((u8*)v18 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u32 m40;
            u64 m48;
            if (v17 == 0) {
                f32 v19 = At<f32>(frame, 0xC);
                m55 = v19;
                m57 = v18;
                goto tail4;
            }
            {
                u64 v20 = self->mUnk20;
                new ((frame + 0x40)) Result(Fn_710028CBFC(self, a1));
                At<u64>(frame, 0x38) = v20;
                f32 v21 = At<f32>(frame, 0xC);
                At<u8>(frame, 0x70) = 0x1;
                u64 v22 = self->mUnk30;
                u32 v23 = At<u32>((void*)v22, 0x160);
                u64 v24 = At<u64>((void*)v17, 0x0);
                u64 v25 = At<u64>((void*)v24, 0x20);
                new ((frame + 0x10)) Result(((Result (*)(u64, u64, void*, u64, u64, u64, f32, f32))v25)(v17, a1, (frame + 0x38), a2, 0xFFFFFFFF, (u64)v23, f0, v21));
                if (!((u64)(u64)((frame + 0x10)) == (u64)(u64)(&ret))) {
                    u32 v26 = (u32)At<u8>(frame, 0x34);
                    if (v26 == 0) {
                        goto tail6;
                    } else {
                        u32 v27 = (u32)ret.mUnk24;
                        m40 = v27;
                        goto tail5;
                    }
                    tail6:;
                    {
                        ret.mUnk24 = (u8)v26;
                    }
                }
                m48 = 0x0;
                goto tail8;
            }
            tail5:;
            {
                u64 r4 = Fn_memcpy(&ret, (frame + 0x10), 0x24);
                if (!(m40 != 0)) {
                    ret.mUnk24 = 0x1;
                }
                m48 = r4;
            }
            tail8:;
            m92 = v18;
            m89 = m48;
            goto tail9;
        }
        tail4:;
        {
            u64 v28 = self->mUnk30;
            u32 v29 = At<u32>((void*)v28, 0x160);
            new ((frame + 0x38)) Result(Fn_710020E140(a1, a2, 0xFFFFFFFF, (u64)v29, m55, -1.0f));
            u64 m81;
            if ((u64)(u64)((frame + 0x38)) == (u64)(u64)(&ret)) {
                m81 = 0x0;
            } else {
                u32 v30 = (u32)At<u8>(frame, 0x5C);
                u32 m68;
                u64 m65;
                u64 m73;
                if (v30 == 0) {
                    m68 = v30;
                    m65 = 0x0;
                    goto tail10;
                }
                {
                    u32 v31 = (u32)ret.mUnk24;
                    u64 r6 = Fn_memcpy(&ret, (frame + 0x38), 0x24);
                    if (!(v31 != 0)) {
                        m68 = 0x1;
                        m65 = r6;
                        goto tail10;
                    }
                    m73 = r6;
                    goto tail11;
                }
                tail10:;
                {
                    ret.mUnk24 = (u8)m68;
                    m73 = m65;
                }
                tail11:;
                m81 = m73;
            }
            m92 = m57;
            m89 = m81;
        }
        tail9:;
        u32 m98;
        u32 t16 = __atomic_sub_fetch((u32*)((u8*)m92 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        m98 = t16;
        u64 m103;
        if ((s32)m98 <= (s32)0x0u) {
            u64 v32 = At<u64>((void*)m92, 0x0);  // cold
            u64 v33 = At<u64>((void*)v32, 0x8);  // cold
            u64 r7 = ((u64 (*)(u64))v33)(m92);  // cold
            m103 = r7;  // cold
        } else {
            m103 = m89;
        }
        m112 = m103;
    }
    return ret;
}
