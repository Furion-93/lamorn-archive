// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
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

extern u8 G_71013CB294[] __asm__("g_71013CB294");
u64 Fn_710029A284(u64, u64, u64, u64, u64, u64, u64, u64) __asm__("Fn_710029A284");
Result Fn_710029A2A0(void*) __asm__("Fn_710029A2A0");
Result Fn_GetSourceName(void*, u64, u64) __asm__("_Z13GetSourceNamePK10NameSourceP11ObjectTablePK9ParamUser");

struct Obj29A110 {
    u8 mData[1];
};

struct Ret29A110 {
    u8 mPad0[0x14];
    u8 mUnk14;  // 0x14
    u8 mPad15[0x3];
};

Ret29A110 Fn_710029A110(Obj29A110* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u8* a6, u64 a7, f32 f0, f32 f1, f32 f2) __asm__("Fn_710029A110");

// 0x710029A110
Ret29A110 Fn_710029A110(Obj29A110* self, u64 a1, u64 a2, u8* a3, u8* a4, u64 a5, u8* a6, u64 a7, f32 f0, f32 f1, f32 f2) {
    alignas(16) u8 frame[0x40];
    Ret29A110 ret;
    u32 v0 = At<u32>(a3, 0x598);
    ret.mUnk14 = 0x0;
    f32 m119;
    f32 m120;
    f32 m121;
    u64 m127;
    if (v0 != 0) {
        f32 m81;
        f32 m82;
        f32 m83;
        u64 m89;
        if (v0 != 0x1u) {
            m81 = f0;
            m82 = f1;
            m83 = f2;
            m89 = (u64)(u64)self;
        } else {
            u32 m21;
            u64 m18;
            f32 m3;
            u64 m19;
            u64 m16;
            u64 m20;
            u64 m12;
            u64 m14;
            u64 m15;
            u64 m17;
            f32 m4;
            f32 m5;
            u64 m11;
            if ((((u32)a7 >> 0) & 1) != 0) {
                At<u64>(frame, 0x18) = (u64)(u64)a4;
                At<void*>(frame, 0x20) = &ret;
                At<u32>(frame, 0xC) = (u32)a7;
                At<u64>(frame, 0x10) = (u64)(u64)a6;
                At<f32>(frame, 0x8) = f0;
                new ((frame + 0x28)) Result(Fn_710029A2A0(a4));
                f32 v1 = At<f32>(frame, 0x8);
                u64 v2 = At<u64>(frame, 0x10);
                u64 v3 = At<u64>(frame, 0x18);
                u32 v4 = At<u32>(frame, 0xC);
                u64 v5 = At<u64>(frame, 0x20);
                u32 v6 = (u32)At<u8>(frame, 0x34);
                m21 = v6;
                m18 = v2;
                m3 = v1;
                m19 = (u64)v4;
                m16 = v3;
                m20 = v5;
                m12 = 0x0;
                m14 = 0x0;
                m15 = 0x0;
                m17 = 0x0;
                m4 = 0.0f;
                m5 = 0.0f;
                m11 = 0x0;
            } else {
                u32 v7 = (u32)At<u8>(a4, 0x100);
                u32 m2;
                if (v7 == 0) {
                    m2 = 0x0;
                } else {
                    u32 v8 = (u32)At<u8>(a4, 0xFD);
                    u32 m0;
                    if (v8 != 0) {
                        m0 = 0x0;
                    } else {
                        u64 v9 = At<u64>(a4, 0xD0);
                        At<u64>(frame, 0x28) = v9;
                        u32 v10 = At<u32>(a4, 0xD8);
                        At<u32>(frame, 0x30) = v10;
                        m0 = 0x1;
                    }
                    m2 = m0;
                }
                At<u8>(frame, 0x34) = (u8)m2;
                m21 = m2;
                m18 = (u64)(u64)a6;
                m3 = f0;
                m19 = a7;
                m16 = (u64)(u64)a4;
                m20 = (u64)(u64)&ret;
                m12 = a1;
                m14 = a2;
                m15 = (u64)(u64)a3;
                m17 = a5;
                m4 = f1;
                m5 = f2;
                m11 = (u64)(u64)self;
            }
            f32 m62;
            f32 m63;
            f32 m64;
            u64 m70;
            if (m21 == 0) {
                m62 = m3;
                m63 = m4;
                m64 = m5;
                m70 = m11;
            } else {
                f32 v11 = At<f32>((void*)m18, 0x54);
                f32 t0 = m3 * m3;
                f32 v12 = At<f32>((void*)m18, 0x64);
                f32 v13 = At<f32>(frame, 0x28);
                f32 v14 = At<f32>(frame, 0x2C);
                f32 t1 = v13 - v11;
                f32 v15 = At<f32>((void*)m18, 0x74);
                f32 v16 = At<f32>(frame, 0x30);
                f32 t2 = v14 - v12;
                f32 t3 = v16 - v15;
                f32 t4 = t2 * t2;
                f32 t5 = __builtin_elementwise_fma(t1, t1, t4);
                f32 t6 = __builtin_elementwise_fma(t3, t3, t5);
                f32 m43;
                f32 m44;
                f32 m45;
                u64 m51;
                if (!(t6 <= t0)) {
                    m43 = t0;
                    m44 = t6;
                    m45 = t2;
                    m51 = m11;
                } else {
                    u64 m31;
                    u64 m40;
                    u64 m36;
                    f32 m23;
                    f32 m24;
                    f32 m25;
                    if ((((u32)m19 >> 0) & 1) != 0) {
                        At<u64>(frame, 0x18) = m16;
                        At<u64>(frame, 0x20) = m20;
                        u64 r1 = Fn_710029A284(m16, m12, m14, m15, m16, m17, m18, m19);
                        u64 v17 = At<u64>(frame, 0x18);
                        u64 v18 = At<u64>(frame, 0x20);
                        m31 = r1;
                        m40 = v18;
                        m36 = v17;
                        m23 = 0.0f;
                        m24 = 0.0f;
                        m25 = 0.0f;
                    } else {
                        u32 v19 = (u32)At<u8>((void*)m16, 0x100);
                        void* m22;
                        if (v19 != 0) {
                            m22 = (u8*)m16 + 0xE8;
                        } else {
                            m22 = G_71013CB294;
                        }
                        m31 = (u64)(u64)m22;
                        m40 = m20;
                        m36 = m16;
                        m23 = t0;
                        m24 = t6;
                        m25 = t2;
                    }
                    u64 v20 = At<u64>((void*)m31, 0x0);
                    u64 v21 = At<u64>((void*)m31, 0x8);
                    At<u64>((void*)m40, 0x0) = v20;
                    At<u64>((void*)m40, 0x8) = v21;
                    u32 v22 = At<u32>((void*)m31, 0x10);
                    At<u32>((void*)m40, 0x10) = v22;
                    At<u8>((void*)m40, 0x14) = 0x1;
                    if (!((u32)v20 != 0x1344B4AAu)) {
                        u64 v23 = At<u64>((void*)m36, 0x30);
                        At<u64>((void*)m40, 0x4) = 0x0;
                        At<u64>((void*)m40, 0xC) = 0x0;
                        u32 v24 = At<u32>((void*)v23, 0xE4);
                        At<u32>((void*)m40, 0x0) = v24;
                    }
                    m43 = m23;
                    m44 = m24;
                    m45 = m25;
                    m51 = m31;
                }
                m62 = m43;
                m63 = m44;
                m64 = m45;
                m70 = m51;
            }
            m81 = m62;
            m82 = m63;
            m83 = m64;
            m89 = m70;
        }
        m119 = m81;
        m120 = m82;
        m121 = m83;
        m127 = m89;
    } else {
        u32 v25 = (u32)At<u8>(a6, 0x140);
        u64 m117;
        u32 m118;
        f32 m100;
        f32 m101;
        f32 m102;
        u64 m108;
        if (v25 != 0) {
            At<void*>(frame, 0x20) = &ret;
            new ((frame + 0x28)) Result(Fn_GetSourceName(a6, a1, a2));
            u64 v26 = At<u64>(frame, 0x20);
            u64 v27 = At<u64>(frame, 0x28);
            u64 v28 = At<u64>(frame, 0x30);
            At<u64>((void*)v26, 0x0) = v27;
            At<u64>((void*)v26, 0x8) = v28;
            u32 v29 = At<u32>(frame, 0x38);
            At<u32>((void*)v26, 0x10) = v29;
            m117 = v26;
            m118 = 0x1;
            m100 = 0.0f;
            m101 = 0.0f;
            m102 = 0.0f;
            m108 = 0x0;
        } else {
            m117 = (u64)(u64)&ret;
            m118 = v25;
            m100 = f0;
            m101 = f1;
            m102 = f2;
            m108 = (u64)(u64)self;
        }
        At<u8>((void*)m117, 0x14) = (u8)m118;
        m119 = m100;
        m120 = m101;
        m121 = m102;
        m127 = m108;
    }
    return ret;
}
