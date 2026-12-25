// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3753DC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u32 mUnk08;  // 0x08
};

u64 Fn_71003753DC(Obj3753DC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003753DC");

// 0x71003753DC
u64 Fn_71003753DC(Obj3753DC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a1, 0x30);
    u64 v1 = At<u64>(a1, 0x28);
    u32 v2 = self->mUnk00;
    At<void*>(a1, 0x28) = (u8*)v1 + 0x4;
    u64 v3 = At<u64>(a1, 0x8);
    u64 v4 = At<u64>(a1, 0x10);
    u32 t1 = (u32)(v2);
    if (!((v0 != 0x0u)))  // cold
        t1 = (u32)((u32)((u32)__builtin_bswap32(v2)));  // cold
    At<u32>(frame, 0xC) = t1;
    u64 m30;
    u64 m29;
    if ((u64)(u64)((u8*)v3 + 0x4) > v4) {
        u64 m21;
        u64 m20;
        f32 l0 = f0;
        f32 l1 = f1;
        f32 l2 = f2;
        f32 l3 = f3;
        f32 l4 = f4;
        f32 l5 = f5;
        f32 l6 = f6;
        f32 l7 = f7;
        u64 l8 = (u64)(u64)self;
        u64 l9 = v3;
        u64 l10 = 0x4;
        u64 l11 = a3;
        u64 l12 = a4;
        u64 l13 = a5;
        u64 l14 = a6;
        u64 l15 = a7;
        u64 l16 = v3;
        for (;;) {
            u64 v5 = At<u64>(a1, 0x10);
            u64 t2 = (u64)(v5 - l16);
            u64 t3 = (u64)((l10 < t2) ? l10 : t2);
            u64 m14;
            u64 m12;
            u64 m13;
            u64 m15;
            if (t3 == 0) {
                u64 m5;
                u64 m6;
                u64 m7;
                if (l16 == 0) {
                    m5 = l8;
                    m6 = l9;
                    m7 = l16;
                } else {
                    u64 v6 = At<u64>(a1, 0x0);
                    u64 v7 = At<u64>(a1, 0x20);
                    u64 v8 = At<u64>((void*)v6, 0x10);
                    u64 r0 = ((u64 (*)(void*, u64, u64))v8)(a1, v7, l16);
                    u32 v9 = (u32)At<u8>(a1, 0x34);
                    if (v9 != 0) {
                        u64 v10 = At<u64>(a1, 0x20);
                        u64 v11 = At<u64>(a1, 0x8);
                        u64 v12 = At<u64>(a1, 0x10);
                        u64 t4 = (u64)(v10 + v11);
                        At<u64>(a1, 0x20) = t4;
                        u64 t5 = (u64)(v12 - v11);
                        u64 t6 = (u64)((v12 < v11) ? 0x0ull : t5);
                        At<u64>(a1, 0x10) = t6;
                    }
                    At<u64>(a1, 0x8) = 0x0;
                    m5 = r0;
                    m6 = 0x0;
                    m7 = 0x0;
                }
                m14 = l10;
                m12 = m5;
                m13 = m6;
                m15 = m7;
            } else {
                u64 v13 = At<u64>(a1, 0x20);
                u64 t7 = (u64)((u64)(u64)((frame + 0x10)) - l10);
                u64 t8 = (u64)(v13 + l16);
                u64 r1 = Fn_memcpy(t8, t7, t3);
                u64 v14 = At<u64>(a1, 0x8);
                u64 t9 = (u64)(l10 - t3);
                u64 t10 = (u64)(v14 + t3);
                At<u64>(a1, 0x8) = t10;
                m14 = t9;
                m12 = r1;
                m13 = t10;
                m15 = t10;
            }
            if (m14 != 0) {
                u64 nl8 = m12;
                u64 nl9 = m13;
                u64 nl10 = m14;
                u64 nl16 = m15;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                l16 = nl16;
                continue;
            } else {
                m21 = m13;
                m20 = m12;
                break;
            }
        }
        m30 = m21;
        m29 = m20;
    } else {
        u64 v15 = At<u64>(a1, 0x20);
        u64 t11 = (u64)((u8*)v15) + v3;
        At<u32>((void*)t11, 0x0) = t1;
        u64 v16 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
        m30 = (u64)(u64)(u8*)v16 + 0x4;
        m29 = (u64)(u64)self;
    }
    u32 v17 = self->mUnk04;
    u32 v18 = At<u32>(a1, 0x30);
    u32 m32;
    if (v18 == 0) {
        u32 t12 = (u32)((u32)(v17) >> 24 | ((u32)(v17) >> 8 & 0xFF00) | ((u32)(v17) << 8 & 0xFF0000) | (u32)(v17) << 24);  // cold
        m32 = t12;  // cold
    } else {
        m32 = v17;
    }
    u64 v19 = At<u64>(a1, 0x28);
    At<u32>(frame, 0x28) = m32;
    u64 v20 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x28) = (u8*)v19 + 0x4;
    u64 m47;
    u64 m46;
    if ((u64)(u64)((u8*)m30 + 0x4) > v20) {
        u64 m42;
        u64 m41;
        u64 l17 = m29;
        u64 l18 = m30;
        u64 l19 = 0x4;
        u64 l20 = m30;
        for (;;) {
            u64 v21 = At<u64>(a1, 0x10);
            u64 t13 = (u64)(v21 - l20);
            u64 t14 = (u64)((l19 < t13) ? l19 : t13);
            u64 m39;
            u64 m37;
            u64 m38;
            u64 m40;
            if (t14 == 0) {
                u64 m34;
                u64 m35;
                u64 m36;
                if (l20 == 0) {
                    m34 = l17;
                    m35 = l18;
                    m36 = l20;
                } else {
                    u64 v22 = At<u64>(a1, 0x0);
                    u64 v23 = At<u64>(a1, 0x20);
                    u64 v24 = At<u64>((void*)v22, 0x10);
                    u64 r2 = ((u64 (*)(void*, u64, u64))v24)(a1, v23, l20);
                    u32 v25 = (u32)At<u8>(a1, 0x34);
                    if (v25 != 0) {
                        u64 v26 = At<u64>(a1, 0x20);
                        u64 v27 = At<u64>(a1, 0x8);
                        u64 v28 = At<u64>(a1, 0x10);
                        u64 t15 = (u64)(v26 + v27);
                        At<u64>(a1, 0x20) = t15;
                        u64 t16 = (u64)(v28 - v27);
                        u64 t17 = (u64)((v28 < v27) ? 0x0ull : t16);
                        At<u64>(a1, 0x10) = t17;
                    }
                    At<u64>(a1, 0x8) = 0x0;
                    m34 = r2;
                    m35 = 0x0;
                    m36 = 0x0;
                }
                m39 = l19;
                m37 = m34;
                m38 = m35;
                m40 = m36;
            } else {
                u64 v29 = At<u64>(a1, 0x20);
                u64 t18 = (u64)((u64)(u64)((frame + 0x2C)) - l19);
                u64 t19 = (u64)(v29 + l20);
                u64 r3 = Fn_memcpy(t19, t18, t14);
                u64 v30 = At<u64>(a1, 0x8);
                u64 t20 = (u64)(l19 - t14);
                u64 t21 = (u64)(v30 + t14);
                At<u64>(a1, 0x8) = t21;
                m39 = t20;
                m37 = r3;
                m38 = t21;
                m40 = t21;
            }
            if (m39 != 0) {
                u64 nl17 = m37;
                u64 nl18 = m38;
                u64 nl19 = m39;
                u64 nl20 = m40;
                l17 = nl17;
                l18 = nl18;
                l19 = nl19;
                l20 = nl20;
                continue;
            } else {
                m42 = m38;
                m41 = m37;
                break;
            }
        }
        m47 = m42;
        m46 = m41;
    } else {
        u64 v31 = At<u64>(a1, 0x20);
        u64 t22 = (u64)((u8*)v31) + m30;
        At<u32>((void*)t22, 0x0) = m32;
        u64 v32 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v32 + 0x4;
        m47 = (u64)(u64)(u8*)v32 + 0x4;
        m46 = m29;
    }
    u32 v33 = self->mUnk08;
    u32 v34 = At<u32>(a1, 0x30);
    u32 m49;
    if (v34 == 0) {
        u32 t23 = (u32)((u32)(v33) >> 24 | ((u32)(v33) >> 8 & 0xFF00) | ((u32)(v33) << 8 & 0xFF0000) | (u32)(v33) << 24);  // cold
        m49 = t23;  // cold
    } else {
        m49 = v33;
    }
    u64 v35 = At<u64>(a1, 0x28);
    At<u32>(frame, 0x2C) = m49;
    u64 v36 = At<u64>(a1, 0x10);
    At<void*>(a1, 0x28) = (u8*)v35 + 0x4;
    u64 m63;
    if ((u64)(u64)((u8*)m47 + 0x4) > v36) {
        u64 m58;
        u64 l21 = m46;
        u64 l22 = m47;
        u64 l23 = 0x4;
        for (;;) {
            u64 v37 = At<u64>(a1, 0x10);
            u64 t24 = (u64)(v37 - l22);
            u64 t25 = (u64)((l23 < t24) ? l23 : t24);
            u64 m56;
            u64 m54;
            u64 m55;
            if (t25 == 0) {
                u64 m51;
                u64 m52;
                if (l22 == 0) {
                    m51 = l21;
                    m52 = l22;
                } else {
                    u64 v38 = At<u64>(a1, 0x0);
                    u64 v39 = At<u64>(a1, 0x20);
                    u64 v40 = At<u64>((void*)v38, 0x10);
                    u64 r4 = ((u64 (*)(void*, u64, u64))v40)(a1, v39, l22);
                    u32 v41 = (u32)At<u8>(a1, 0x34);
                    if (v41 != 0) {
                        u64 v42 = At<u64>(a1, 0x20);
                        u64 v43 = At<u64>(a1, 0x8);
                        u64 v44 = At<u64>(a1, 0x10);
                        u64 t26 = (u64)(v42 + v43);
                        At<u64>(a1, 0x20) = t26;
                        u64 t27 = (u64)(v44 - v43);
                        u64 t28 = (u64)((v44 < v43) ? 0x0ull : t27);
                        At<u64>(a1, 0x10) = t28;
                    }
                    At<u64>(a1, 0x8) = 0x0;
                    m51 = r4;
                    m52 = 0x0;
                }
                m56 = l23;
                m54 = m51;
                m55 = m52;
            } else {
                u64 v45 = At<u64>(a1, 0x20);
                u64 t29 = (u64)((u64)(u64)((frame + 0x30)) - l23);
                u64 t30 = (u64)(v45 + l22);
                u64 r5 = Fn_memcpy(t30, t29, t25);
                u64 v46 = At<u64>(a1, 0x8);
                u64 t31 = (u64)(l23 - t25);
                u64 t32 = (u64)(v46 + t25);
                At<u64>(a1, 0x8) = t32;
                m56 = t31;
                m54 = r5;
                m55 = t32;
            }
            if (m56 != 0) {
                u64 nl21 = m54;
                u64 nl22 = m55;
                u64 nl23 = m56;
                l21 = nl21;
                l22 = nl22;
                l23 = nl23;
                continue;
            } else {
                m58 = m54;
                break;
            }
        }
        m63 = m58;
    } else {
        u64 v47 = At<u64>(a1, 0x20);
        u64 t33 = (u64)((u8*)v47) + m47;
        At<u32>((void*)t33, 0x0) = m49;
        u64 v48 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v48 + 0x4;
        m63 = m46;
    }
    return m63;
}
