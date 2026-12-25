// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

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

extern u8 G_71013C1A14[] __asm__("g_71013C1A14");
extern u64 G_7101874E00 __asm__("g_7101874E00");
Result Fn_7100069CE0() __asm__("Fn_7100069CE0");
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C");
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94");
void Fn_710019E2E4(u64, void*) __asm__("Fn_710019E2E4");
void Fn_7100314820(u64, u64) __asm__("Fn_7100314820");
u64 Fn_71003149A0(u64, void*, void*) __asm__("Fn_71003149A0");
void Fn_Init19E4A0(u64, void*) __asm__("_Z10Init19E4A0P9Obj19E4A0Ph");
f32 Fn_logf(f32) __asm__("logf");

struct Obj31451C {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x140];
    f32 mUnk178;  // 0x178
    f32 mUnk17C;  // 0x17C
    f32 mUnk180;  // 0x180
    f32 mUnk184;  // 0x184
    f32 mUnk188;  // 0x188
    u8 mUnk18C;  // 0x18C
    u8 mPad18D[0x3];
    f32 mUnk190;  // 0x190
    u8 mUnk194;  // 0x194
    u8 mPad195[0x3];
    u8 mUnk198;  // 0x198
    u8 mPad199[0x3];
    u32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    f32 mUnk1A4;  // 0x1A4
    f32 mUnk1A8;  // 0x1A8
    u8 mUnk1AC;  // 0x1AC
};

u64 Fn_710031451C(Obj31451C* self, u8* a1) __asm__("Fn_710031451C");

// 0x710031451C
u64 Fn_710031451C(Obj31451C* self, u8* a1) {
    alignas(16) u8 frame[0x70];
    u32 v0 = self->mUnk19C;
    void* m48;
    if ((u32)(v0 + 0x1u) == 0) {
        m48 = a1;
    } else {
        u64 t0 = (u64)(a1) + 0x6F0268ull;
        u64 v1 = At<u64>((void*)t0, 0x0);
        u64 v2 = At<u64>((void*)v1, 0x788);
        u64 m17;
        if (v2 == 0) {
            new ((frame + 0x30)) Result(Fn_7100069CE0());  // cold
            Fn_7100069D94((u8*)v1 + 0x788, (frame + 0x30));  // cold
            Fn_7100069D1C((frame + 0x30));  // cold
            u64 v3 = At<u64>((void*)v1, 0x788);  // cold
            m17 = v3;  // cold
        } else {
            m17 = v2;
        }
        u64 v4 = At<u64>((void*)m17, 0x910);
        if (!(v4 == 0)) {
            u32 v5 = self->mUnk19C;
            Fn_7100314820(v4, (u64)v5);
        }
        self->mUnk19C = 0xFFFFFFFF;
        m48 = a1;
    }
    u64 v6 = self->mUnk30;
    u64 v7 = self->mUnk20;
    u64 v8 = At<u64>((void*)v7, 0x90);
    u32 v9 = At<u32>((void*)v6, 0x40);
    f32 t1 = (v9 == 0x2u) ? 0.0f : 1.0f;
    u64 v10 = At<u64>((void*)v8, 0x90);
    f32 t2 = (v9 == 0x1u) ? -1.0f : 1.0f;
    At<f32>(frame, 0x30) = t1;
    u64 m57;
    if (v10 == 0) {
        m57 = v10;
    } else {
        u32 v11 = (u32)At<u8>((void*)v10, 0x61);
        m57 = (u64)v11;
    }
    At<u8>(frame, 0x34) = (u8)(u32)m57;
    u64 v12 = G_7101874E00;
    u64 v13 = At<u64>((void*)v12, 0x0);
    u64 v14 = At<u64>((void*)v13, 0x80);
    u64 r4 = ((u64 (*)(u64, f32, f32, f32))v14)(v12, 1.0f, t1, -1.0f);
    u64 v15 = self->mUnk30;
    At<u32>(frame, 0x38) = (u32)r4;
    u64 v16 = At<u64>((void*)v15, 0x8);
    u32 m60;
    if (!(v16 == 0)) {
        goto tail0;
    }
    {
        u64 v17 = At<u64>((void*)v15, 0x10);
        if (v17 != 0) {
            goto tail0;
        }
        u64 v18 = At<u64>(G_71013C1A14, 0);
        u64 v19 = At<u64>(G_71013C1A14, 0x8);
        At<u64>(frame, 0x20) = v18;
        At<u64>(frame, 0x28) = v19;
        u64 v20 = At<u64>(G_71013C1A14, 0x10);
        u64 v21 = At<u64>(G_71013C1A14, 0x18);
        At<u64>(frame, 0x10) = v20;
        At<u64>(frame, 0x18) = v21;
        m60 = 0xFFFFFFFF;
        goto tail1;
    }
    tail0:;
    {
        u64 v22 = self->mUnk20;
        u64 v23 = At<u64>((void*)v15, 0x8);
        u64 v24 = At<u64>((void*)v15, 0x10);
        At<u64>(frame, 0x20) = v23;
        At<u64>(frame, 0x28) = v24;
        u64 v25 = At<u64>((void*)v22, 0x90);
        u64 v26 = At<u64>((void*)v25, 0x10);
        u64 v27 = At<u64>((void*)v25, 0x18);
        At<u64>(frame, 0x10) = v26;
        At<u64>(frame, 0x18) = v27;
        m60 = 0x54585452;
    }
    tail1:;
    At<u32>(frame, 0x40) = m60;
    u64 v28 = At<u64>(frame, 0x20);
    u64 v29 = At<u64>(frame, 0x28);
    v4f t3 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
    f32 v30 = self->mUnk1A8;
    At<u32>(frame, 0x64) = 0x0;
    At<u64>(frame, 0x68) = 0x0;
    At<u64>(frame, 0x44) = v28;
    At<u64>(frame, 0x4C) = v29;
    u64 v31 = At<u64>(frame, 0x10);
    u64 v32 = At<u64>(frame, 0x18);
    At<u64>(frame, 0x54) = v31;
    At<u64>(frame, 0x5C) = v32;
    f32 v33 = self->mUnk1A4;
    v4f t4 = vsetq_lane_f32(v33, t3, 0);
    At<u64>(frame, 0x0) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 0);
    At<u64>(frame, 0x8) = vgetq_lane_u64(vreinterpretq_u64_f32(t4), 1);
    f32 r5 = Fn_logf(v30);
    u64 v34 = At<u64>(frame, 0x0);
    u64 v35 = At<u64>(frame, 0x8);
    f32 t5 = -(r5);
    v4f t6 = vcombine_f32(vrecpe_f32(vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))))), vdup_n_f32(0));
    u32 v36 = (u32)self->mUnk18C;
    v4f t7 = vcombine_f32(vrecps_f32(vget_low_f32(t6), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))))), vdup_n_f32(0));
    v4f t8 = vcombine_f32(vmul_f32(vget_low_f32(t6), vget_low_f32(t7)), vdup_n_f32(0));
    v4f t9 = vcombine_f32(vrecps_f32(vget_low_f32(t8), vget_low_f32(vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(v34), vcreate_u64(v35))))), vdup_n_f32(0));
    v4f t10 = vcombine_f32(vmul_f32(vget_low_f32(t8), vget_low_f32(t9)), vdup_n_f32(0));
    f32 t11 = t5 * vgetq_lane_f32(t10, 0);
    [[gnu::nodebug]] f32 t12 = t2 * t11;
    self->mUnk178 = t12;
    if (!(v36 != 0)) {
        f32 v37 = At<f32>((void*)v6, 0x4C);
        if (v37 >= 0.0f) {
            f32 t13 = t2 * v37;  // warm 1
            f32 v38 = At<f32>((void*)v6, 0x18);  // warm 1
            f32 v39 = At<f32>((void*)v6, 0x1C);  // warm 1
            f32 v40 = At<f32>((void*)v6, 0x20);  // warm 1
            f32 v41 = At<f32>((void*)v6, 0x24);  // warm 1
            self->mUnk18C = 0x1;  // warm 1
            self->mUnk188 = v41;  // warm 1
            f32 t14 = t13 * v38;  // warm 1
            f32 t15 = t13 * v39;  // warm 1
            f32 t16 = t13 * v40;  // warm 1
            self->mUnk17C = t14;  // warm 1
            self->mUnk180 = t15;  // warm 1
            self->mUnk184 = t16;  // warm 1
        }
    }
    u32 v42 = (u32)self->mUnk194;
    if (!(v42 != 0)) {
        f32 v43 = At<f32>((void*)v6, 0x50);
        if (v43 >= 0.0f) {
            f32 t17 = t2 * v43;  // warm 1
            self->mUnk194 = 0x1;  // warm 1
            self->mUnk190 = t17;  // warm 1
        }
    }
    u32 v44 = (u32)self->mUnk1C;
    u32 t18 = (u32)(v44 & 0xF8u);
    u64 m87;
    if (t18 != 0xD8u) {
        goto tail2;  // warm 1
    }
    {
        u64 v45 = At<u64>((void*)v8, 0x90);
        u64 m84;
        if (v45 == 0) {
            m84 = v45;
        } else {
            u32 v46 = (u32)At<u8>((void*)v45, 0x60);
            u32 m82;
            if (v46 == 0) {
                m82 = v46;
            } else {
                u64 v47 = self->mUnk30;
                u32 v48 = At<u32>((void*)v47, 0x58);
                u32 m80;
                if (v48 == 0x2u) {
                    u32 v49 = (u32)self->mUnk1AC;  // warm 1
                    if (v49 == 0) {  // warm 1
                        goto tail3;  // warm 1
                    } else {
                        goto tail2;  // warm 1
                    }
                }
                {
                    if (!(v48 == 0x1u)) {
                        goto tail3;
                    }
                    u32 v50 = (u32)self->mUnk1AC;
                    if (v50 != 0) {
                        goto tail3;
                    }
                    m80 = v50;
                    goto tail5;
                }
                tail3:;
                {
                    f32 v51 = self->mUnk1A0;
                    u32 t19 = (u32)((v51 > 0.0f) ? 1 : 0);
                    m80 = t19;
                }
                tail5:;
                m82 = m80;
            }
            m84 = (u64)m82;
        }
        m87 = m84;
        goto tail6;
    }
    tail2:;
    {
        m87 = 0x0;
    }
    tail6:;
    self->mUnk198 = (u8)(u32)m87;
    u64 t20 = (u64)((u8*)m48) + 0x6F0268ull;
    u64 v52 = At<u64>((void*)t20, 0x0);
    u64 v53 = At<u64>((void*)v52, 0x788);
    u64 m95;
    if (v53 == 0) {
        new ((frame + 0x20)) Result(Fn_7100069CE0());  // warm 1
        Fn_7100069D94((u8*)v52 + 0x788, (frame + 0x20));  // warm 1
        Fn_7100069D1C((frame + 0x20));  // warm 1
        u64 v54 = At<u64>((void*)v52, 0x788);  // warm 1
        m95 = v54;  // warm 1
    } else {
        m95 = v53;
    }
    u32 v55 = (u32)At<u8>((void*)m95, 0xE54);
    u64 m119;
    if (v55 != 0) {
        goto tail7;  // warm 1
    }
    {
        u64 v56 = At<u64>((void*)m95, 0x910);
        u64 m102;
        u64 m105;
        if (v56 == 0) {
            Fn_Init19E4A0(m95, m48);  // warm 1
            Fn_710019E2E4(m95, m48);  // warm 1
            u64 v57 = At<u64>((void*)m95, 0x910);  // warm 1
            if (v57 != 0) {  // warm 1
                m102 = v57;  // warm 1
                goto tail8;  // warm 1
            } else {
                goto tail7;  // warm 1
            }
        } else {
            m102 = v56;
            goto tail8;
        }
        tail8:;
        {
            u64 r11 = Fn_71003149A0(m102, (frame + 0x30), (u8*)self + 0x118);
            m105 = r11;
        }
        m119 = m105;
        goto tail10;
    }
    tail7:;
    {
        m119 = 0xFFFFFFFF;
    }
    tail10:;
    self->mUnk19C = (u32)m119;
    return m119;
}
