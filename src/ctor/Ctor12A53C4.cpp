// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj12A53C4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

struct Ret12A53C4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    u8 mPadC[0x18];
    u8 mUnk24;  // 0x24
    u8 mPad25[0x3];
};

Ret12A53C4 Init12A53C4(Obj12A53C4* self, u64 a1, u64 a2);

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

// 0x71012A53C4
// Indirect calls that build their result at x8 pass it (tools/icallx8.py): the hybrid read unset results.
Ret12A53C4 Init12A53C4(Obj12A53C4* self, u64 a1, u64 a2) {
    alignas(16) u8 frame[0x10];
    Ret12A53C4 ret;
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>((void*)v0, 0xF0);
    u64 v3 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m12;
    if ((u32)v3 == 0) {
        u64 t0 = (u64)(v2 + (v3 << 2));
        u64 m1;
        if (v2 == t0) {
            m1 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v2 - v2);
            u64 t2 = (u64)(v4 + t1);
            m1 = t2;
        }
        m12 = m1;
    } else {
        u64 t3 = (u64)(v3 << 2);
        u64 m5;
        u64 l0 = v2;
        u64 l1 = t3;
        for (;;) {
            u32 v5 = At<u32>((void*)l0, 0x0);
            if (v5 == 0xCEAFD99Cu) {
                u64 t4 = (u64)&((f32*)(v2))[v3];  // cold
                if ((u8*)l0 == (u8*)t4) {  // cold
                    m5 = (u64)(u64)G_71013CE3C0;  // cold
                    break;  // cold
                } else {  // cold
                    u64 v6 = At<u64>((void*)v0, 0xB0);  // cold
                    u64 t5 = (u64)(l0 - v2);  // cold
                    u64 t6 = (u64)(v6 + t5);  // cold
                    m5 = t6;  // cold
                    break;  // cold
                }
            } else {
                u64 t7 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m5 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m12 = m5;
    }
    f32 v7 = At<f32>((void*)v1, 0x3C);
    f32 v8 = At<f32>((void*)v1, 0x40);
    f32 v9 = At<f32>((void*)v1, 0x44);
    u32 v10 = At<u32>((void*)m12, 0x0);
    f32 m100;
    f32 m101;
    f32 m97;
    f32 m91;
    f32 m92;
    f32 m88;
    u64 m93;
    EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)a1, v10, 0xCEAFD99Cu);
    if (!ent0) {
        m91 = v7;
        m92 = v8;
        m88 = v9;
        m93 = (u64)(u64)self;
    } else {
        f32 m82;
        f32 m83;
        f32 m79;
        u64 m84;
        f32 m73;
        f32 m74;
        f32 m70;
        u64 m75;
        f32 m64;
        f32 m65;
        f32 m61;
        u64 m66;
        f32 m55;
        f32 m56;
        f32 m52;
        u64 m57;
        u64 v11 = (u64)ent0;
        u64 v18 = At<u64>((void*)v11, 0x98);
        f32 m24;
        f32 m25;
        f32 m21;
        u64 m26;
        if (v18 != 0) {
            u64 v19 = At<u64>((void*)v18, 0x0);  // cold
            u64 v20 = At<u64>((void*)v11, 0x20);  // cold
            u64 v21 = At<u64>((void*)v19, 0x18);  // cold
            new ((frame + 0x0)) Result(((Result (*)(u64, u64, u64, u64, u32))v21)(v18, a1, v20, (u64)(u32)a2, 0x0)); u64 r2 = {};  // cold
            u32 v22 = (u32)At<u8>(frame, 0xC);  // cold
            f32 m16;  // cold
            f32 m17;  // cold
            f32 m15;  // cold
            if (v22 == 0) {  // cold
                u64 v23 = At<u64>((void*)v11, 0x20);  // cold
                u64 v24 = At<u64>((void*)v23, 0x38);  // cold
                f32 v25 = At<f32>((void*)v24, 0x44);  // cold
                f32 v26 = At<f32>((void*)v24, 0x3C);  // cold
                f32 v27 = At<f32>((void*)v24, 0x40);  // cold
                m16 = v26;  // cold
                m17 = v27;  // cold
                m15 = v25;  // cold
            } else {
                f32 v28 = At<f32>(frame, 0x0);  // cold
                f32 v29 = At<f32>(frame, 0x4);  // cold
                f32 v30 = At<f32>(frame, 0x8);  // cold
                m16 = v28;  // cold
                m17 = v29;  // cold
                m15 = v30;  // cold
            }
            m24 = m16;  // cold
            m25 = m17;  // cold
            m21 = m15;  // cold
            m26 = r2;  // cold
        } else {
            u64 v31 = At<u64>((void*)v11, 0x20);
            u64 v32 = At<u64>((void*)v31, 0x38);
            f32 v33 = At<f32>((void*)v32, 0x44);
            f32 v34 = At<f32>((void*)v32, 0x3C);
            f32 v35 = At<f32>((void*)v32, 0x40);
            m24 = v34;
            m25 = v35;
            m21 = v33;
            m26 = v18;
        }
        u64 v36 = At<u64>((void*)v11, 0x30);
        f32 v37 = At<f32>((void*)v36, 0x8);
        f32 v38 = At<f32>((void*)v36, 0xC);
        f32 v39 = At<f32>((void*)v36, 0x10);
        f32 m47;
        f32 m48;
        f32 m44;
        if (!(v37 == 0.0f)) {
            u64 v40 = At<u64>((void*)v11, 0x20);
            u64 v41 = At<u64>((void*)v40, 0x38);
            f32 v42 = At<f32>((void*)v41, 0x0);
            f32 v43 = At<f32>((void*)v41, 0x4);
            f32 t12 = v38 * v43;
            f32 v44 = At<f32>((void*)v41, 0x8);
            f32 t13 = __builtin_elementwise_fma(v42, v37, t12);
            f32 t14 = __builtin_elementwise_fma(v44, v39, t13);
            f32 v45 = At<f32>((void*)v41, 0x10);
            f32 v46 = At<f32>((void*)v41, 0x14);
            f32 t15 = v38 * v46;
            f32 v47 = At<f32>((void*)v41, 0x18);
            f32 t16 = __builtin_elementwise_fma(v45, v37, t15);
            f32 t17 = __builtin_elementwise_fma(v47, v39, t16);
            f32 v48 = At<f32>((void*)v41, 0x20);
            f32 v49 = At<f32>((void*)v41, 0x24);
            f32 t18 = m24 + t14;
            f32 t19 = v38 * v49;
            f32 t20 = __builtin_elementwise_fma(v48, v37, t19);
            f32 v50 = At<f32>((void*)v41, 0x28);
            f32 t21 = m25 + t17;
            f32 t22 = __builtin_elementwise_fma(v50, v39, t20);
            f32 t23 = m21 + t22;
            m47 = t18;
            m48 = t21;
            m44 = t23;
        } else {
            f32 m40;
            f32 m41;
            f32 m37;
            if (!(v38 == 0.0f)) {
                u64 v51 = At<u64>((void*)v11, 0x20);
                u64 v52 = At<u64>((void*)v51, 0x38);
                f32 v53 = At<f32>((void*)v52, 0x0);
                f32 v54 = At<f32>((void*)v52, 0x4);
                f32 t24 = v38 * v54;
                f32 v55 = At<f32>((void*)v52, 0x8);
                f32 t25 = __builtin_elementwise_fma(v53, v37, t24);
                f32 t26 = __builtin_elementwise_fma(v55, v39, t25);
                f32 v56 = At<f32>((void*)v52, 0x10);
                f32 v57 = At<f32>((void*)v52, 0x14);
                f32 t27 = v38 * v57;
                f32 v58 = At<f32>((void*)v52, 0x18);
                f32 t28 = __builtin_elementwise_fma(v56, v37, t27);
                f32 t29 = __builtin_elementwise_fma(v58, v39, t28);
                f32 v59 = At<f32>((void*)v52, 0x20);
                f32 v60 = At<f32>((void*)v52, 0x24);
                f32 t30 = m24 + t26;
                f32 t31 = v38 * v60;
                f32 t32 = __builtin_elementwise_fma(v59, v37, t31);
                f32 v61 = At<f32>((void*)v52, 0x28);
                f32 t33 = m25 + t29;
                f32 t34 = __builtin_elementwise_fma(v61, v39, t32);
                f32 t35 = m21 + t34;
                m40 = t30;
                m41 = t33;
                m37 = t35;
            } else {
                f32 m33;
                f32 m34;
                f32 m30;
                if (v39 == 0.0f) {
                    m33 = m24;
                    m34 = m25;
                    m30 = m21;
                } else {
                    u64 v62 = At<u64>((void*)v11, 0x20);
                    u64 v63 = At<u64>((void*)v62, 0x38);
                    f32 v64 = At<f32>((void*)v63, 0x0);
                    f32 v65 = At<f32>((void*)v63, 0x4);
                    f32 t36 = v38 * v65;
                    f32 v66 = At<f32>((void*)v63, 0x8);
                    f32 t37 = __builtin_elementwise_fma(v64, v37, t36);
                    f32 t38 = __builtin_elementwise_fma(v66, v39, t37);
                    f32 v67 = At<f32>((void*)v63, 0x10);
                    f32 v68 = At<f32>((void*)v63, 0x14);
                    f32 t39 = v38 * v68;
                    f32 v69 = At<f32>((void*)v63, 0x18);
                    f32 t40 = __builtin_elementwise_fma(v67, v37, t39);
                    f32 t41 = __builtin_elementwise_fma(v69, v39, t40);
                    f32 v70 = At<f32>((void*)v63, 0x20);
                    f32 v71 = At<f32>((void*)v63, 0x24);
                    f32 t42 = m24 + t38;
                    f32 t43 = v38 * v71;
                    f32 t44 = __builtin_elementwise_fma(v70, v37, t43);
                    f32 v72 = At<f32>((void*)v63, 0x28);
                    f32 t45 = m25 + t41;
                    f32 t46 = __builtin_elementwise_fma(v72, v39, t44);
                    f32 t47 = m21 + t46;
                    m33 = t42;
                    m34 = t45;
                    m30 = t47;
                }
                m40 = m33;
                m41 = m34;
                m37 = m30;
            }
            m47 = m40;
            m48 = m41;
            m44 = m37;
        }
        m55 = m47;
        m56 = m48;
        m52 = m44;
        m57 = m26;
        m64 = m55;
        m65 = m56;
        m61 = m52;
        m66 = m57;
        m73 = m64;
        m74 = m65;
        m70 = m61;
        m75 = m66;
        m82 = m73;
        m83 = m74;
        m79 = m70;
        m84 = m75;
        m91 = m82;
        m92 = m83;
        m88 = m79;
        m93 = m84;
    }
    m100 = m91;
    m101 = m92;
    m97 = m88;
    ret.mUnk00 = m100;
    ret.mUnk04 = m101;
    ret.mUnk08 = m97;
    ret.mUnk24 = 0x1;
    At<u64>(&ret, 0xC) = 0x0;
    At<u64>(&ret, 0x14) = 0x0;
    At<u64>(&ret, 0x1C) = 0x0;
    return ret;
}
