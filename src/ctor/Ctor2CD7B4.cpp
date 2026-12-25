// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71002CDEC0(u64, u64, u64) __asm__("Fn_71002CDEC0");
Floats4f Fn_PutRecord2CDAFC(u64, u64, u64) __asm__("_Z15PutRecord2CDAFCPK12Record2CDAFCP13COutputStream");
void Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj2CD7B4 {
    u8 mPad0[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Fn_71002CD7B4(Obj2CD7B4* self, u64 a1) __asm__("Fn_71002CD7B4");

// 0x71002CD7B4
void Fn_71002CD7B4(Obj2CD7B4* self, u64 a1) {
    alignas(16) u8 frame[0x60];
    u64 r0 = Fn_71002CDEC0(a1, 0x0, 0x0);
    Fn_PutRecord2CDAFC((u64)(u64)self, r0, 0x0);
    u64 r2 = Fn_71002CDEC0(a1, 0x0, 0x0);
    u32 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)r2, 0x30);
    u32 m0;
    if (v1 == 0) {
        u32 t0 = (u32)__builtin_bswap32(v0);
        m0 = t0;
    } else {
        m0 = v0;
    }
    u64 v2 = At<u64>((void*)r2, 0x28);
    At<u32>(frame, 0xC) = m0;
    At<void*>((void*)r2, 0x28) = (u8*)v2 + 0x4;
    u64 v3 = At<u64>((void*)r2, 0x8);
    u64 v4 = At<u64>((void*)r2, 0x10);
    u64 m11;
    if ((u64)(u64)((u8*)v3 + 0x4) > v4) {
        u64 m7;
        u64 l0 = v3;
        u64 l1 = 0x4;
        for (;;) {
            u64 v5 = At<u64>((void*)r2, 0x10);
            u64 t1 = (u64)(v5 - l0);
            u64 t2 = (u64)((l1 < t1) ? l1 : t1);
            u64 m5;
            u64 m4;
            if (t2 == 0) {
                u64 m2;
                if (l0 == 0) {
                    m2 = l0;
                } else {
                    u64 v6 = At<u64>((void*)r2, 0x0);
                    u64 v7 = At<u64>((void*)r2, 0x20);
                    u64 v8 = At<u64>((void*)v6, 0x10);
                    ((void (*)(u64, u64, u64))v8)(r2, v7, l0);
                    u32 v9 = (u32)At<u8>((void*)r2, 0x34);
                    if (v9 != 0) {
                        u64 v10 = At<u64>((void*)r2, 0x20);
                        u64 v11 = At<u64>((void*)r2, 0x8);
                        u64 v12 = At<u64>((void*)r2, 0x10);
                        u64 t3 = (u64)(v10 + v11);
                        At<u64>((void*)r2, 0x20) = t3;
                        u64 t4 = (u64)(v12 - v11);
                        u64 t5 = (u64)((v12 < v11) ? 0x0ull : t4);
                        At<u64>((void*)r2, 0x10) = t5;
                    }
                    At<u64>((void*)r2, 0x8) = 0x0;
                    m2 = 0x0;
                }
                m5 = l1;
                m4 = m2;
            } else {
                u64 v13 = At<u64>((void*)r2, 0x20);
                u64 t6 = (u64)((u64)(u64)((frame + 0x10)) - l1);
                u64 t7 = (u64)(v13 + l0);
                Fn_memcpy(t7, t6, t2);
                u64 v14 = At<u64>((void*)r2, 0x8);
                u64 t8 = (u64)(l1 - t2);
                u64 t9 = (u64)(v14 + t2);
                At<u64>((void*)r2, 0x8) = t9;
                m5 = t8;
                m4 = t9;
            }
            if (m5 != 0) {
                u64 nl0 = m4;
                u64 nl1 = m5;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m7 = m4;
                break;
            }
        }
        m11 = m7;
    } else {
        u64 v15 = At<u64>((void*)r2, 0x20);
        u64 t10 = (u64)((u8*)v15) + v3;
        At<u32>((void*)t10, 0x0) = m0;
        u64 v16 = At<u64>((void*)r2, 0x8);
        At<void*>((void*)r2, 0x8) = (u8*)v16 + 0x4;
        m11 = v3;
    }
    u64 r5 = Fn_71002CDEC0(a1, 0x0, m11);
    u32 v17 = self->mUnk18;
    u32 v18 = At<u32>((void*)r5, 0x30);
    u32 m13;
    if (v18 == 0) {
        u32 t11 = (u32)__builtin_bswap32(v17);
        u32 t12 = (u32)(t11 >> 16);
        m13 = t12;
    } else {
        m13 = v17;
    }
    u64 v19 = At<u64>((void*)r5, 0x28);
    At<u16>(frame, 0x28) = (u16)m13;
    At<void*>((void*)r5, 0x28) = (u8*)v19 + 0x2;
    u64 v20 = At<u64>((void*)r5, 0x8);
    u64 v21 = At<u64>((void*)r5, 0x10);
    if ((u64)(u64)((u8*)v20 + 0x2) > v21) {
        u64 t13 = (u64)((u64)(u64)((frame + 0x28)) | 0x2ull);
        u64 l2 = v20;
        u64 l3 = 0x2;
        for (;;) {
            u64 v22 = At<u64>((void*)r5, 0x10);
            u64 t14 = (u64)(v22 - l2);
            u64 t15 = (u64)((l3 < t14) ? l3 : t14);
            u64 m18;
            u64 m17;
            if (t15 == 0) {
                u64 m15;
                if (l2 == 0) {
                    m15 = l2;
                } else {
                    u64 v23 = At<u64>((void*)r5, 0x0);
                    u64 v24 = At<u64>((void*)r5, 0x20);
                    u64 v25 = At<u64>((void*)v23, 0x10);
                    ((void (*)(u64, u64, u64))v25)(r5, v24, l2);
                    u32 v26 = (u32)At<u8>((void*)r5, 0x34);
                    if (v26 != 0) {
                        u64 v27 = At<u64>((void*)r5, 0x20);
                        u64 v28 = At<u64>((void*)r5, 0x8);
                        u64 v29 = At<u64>((void*)r5, 0x10);
                        u64 t16 = (u64)(v27 + v28);
                        At<u64>((void*)r5, 0x20) = t16;
                        u64 t17 = (u64)(v29 - v28);
                        u64 t18 = (u64)((v29 < v28) ? 0x0ull : t17);
                        At<u64>((void*)r5, 0x10) = t18;
                    }
                    At<u64>((void*)r5, 0x8) = 0x0;
                    m15 = 0x0;
                }
                m18 = l3;
                m17 = m15;
            } else {
                u64 v30 = At<u64>((void*)r5, 0x20);
                u64 t19 = (u64)(t13 - l3);
                u64 t20 = (u64)(v30 + l2);
                Fn_memcpy(t20, t19, t15);
                u64 v31 = At<u64>((void*)r5, 0x8);
                u64 t21 = (u64)(l3 - t15);
                u64 t22 = (u64)(v31 + t15);
                At<u64>((void*)r5, 0x8) = t22;
                m18 = t21;
                m17 = t22;
            }
            if (m18 != 0) {
                u64 nl2 = m17;
                u64 nl3 = m18;
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                break;
            }
        }
    } else {
        u64 v32 = At<u64>((void*)r5, 0x20);
        u64 t23 = (u64)((u8*)v32) + v20;
        At<u16>((void*)t23, 0x0) = (u16)m13;
        u64 v33 = At<u64>((void*)r5, 0x8);
        At<void*>((void*)r5, 0x8) = (u8*)v33 + 0x2;
    }
    u32 v34 = self->mUnk18;
    if (!((s32)v34 < (s32)0x1u)) {
        u64 l4 = 0x0;
        for (;;) {
            u64 v35 = self->mUnk20;
            u64 t24 = (u64)(v35 + l4 * 0x24ull);
            Floats4f r8 = Fn_PutRecord2CDAFC(t24, r5, 0x0);
            u32 v36 = At<u32>((void*)t24, 0x14);
            u32 v37 = At<u32>((void*)r5, 0x30);
            u32 m27;
            if (v37 == 0) {
                u32 t25 = (u32)__builtin_bswap32(v36);
                m27 = t25;
            } else {
                m27 = v36;
            }
            u64 v38 = At<u64>((void*)r5, 0x28);
            At<u32>(frame, 0x2C) = m27;
            At<void*>((void*)r5, 0x28) = (u8*)v38 + 0x4;
            u64 v39 = At<u64>((void*)r5, 0x8);
            u64 v40 = At<u64>((void*)r5, 0x10);
            if ((u64)(u64)((u8*)v39 + 0x4) > v40) {
                f32 l5 = r8.f0;
                f32 l6 = r8.f1;
                f32 l7 = r8.f2;
                f32 l8 = r8.f3;
                u64 l9 = v39;
                u64 l10 = 0x4;
                for (;;) {
                    u64 v41 = At<u64>((void*)r5, 0x10);
                    u64 t26 = (u64)(v41 - l9);
                    u64 t27 = (u64)((l10 < t26) ? l10 : t26);
                    u64 m40;
                    u64 m39;
                    if (t27 == 0) {
                        u64 m33;
                        if (l9 == 0) {
                            m33 = l9;
                        } else {
                            u64 v42 = At<u64>((void*)r5, 0x0);
                            u64 v43 = At<u64>((void*)r5, 0x20);
                            u64 v44 = At<u64>((void*)v42, 0x10);
                            ((void (*)(u64, u64, u64))v44)(r5, v43, l9);
                            u32 v45 = (u32)At<u8>((void*)r5, 0x34);
                            if (v45 != 0) {
                                u64 v46 = At<u64>((void*)r5, 0x20);
                                u64 v47 = At<u64>((void*)r5, 0x8);
                                u64 v48 = At<u64>((void*)r5, 0x10);
                                u64 t28 = (u64)(v46 + v47);
                                At<u64>((void*)r5, 0x20) = t28;
                                u64 t29 = (u64)(v48 - v47);
                                u64 t30 = (u64)((v48 < v47) ? 0x0ull : t29);
                                At<u64>((void*)r5, 0x10) = t30;
                            }
                            At<u64>((void*)r5, 0x8) = 0x0;
                            m33 = 0x0;
                        }
                        m40 = l10;
                        m39 = m33;
                    } else {
                        u64 v49 = At<u64>((void*)r5, 0x20);
                        u64 t31 = (u64)((u64)(u64)((frame + 0x30)) - l10);
                        u64 t32 = (u64)(v49 + l9);
                        Fn_memcpy(t32, t31, t27);
                        u64 v50 = At<u64>((void*)r5, 0x8);
                        u64 t33 = (u64)(l10 - t27);
                        u64 t34 = (u64)(v50 + t27);
                        At<u64>((void*)r5, 0x8) = t34;
                        m40 = t33;
                        m39 = t34;
                    }
                    if (m40 != 0) {
                        u64 nl9 = m39;
                        u64 nl10 = m40;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        break;
                    }
                }
            } else {
                u64 v51 = At<u64>((void*)r5, 0x20);
                u64 t35 = (u64)((u8*)v51) + v39;
                At<u32>((void*)t35, 0x0) = m27;
                u64 v52 = At<u64>((void*)r5, 0x8);
                At<void*>((void*)r5, 0x8) = (u8*)v52 + 0x4;
            }
            u64 v53 = (u64)(s32)self->mUnk18;
            if ((s64)(u64)(u64)((u8*)l4 + 0x1) < (s64)v53) {
                l4 = (u64)(u64)(u8*)l4 + 0x1;
                continue;
            } else {
                break;
            }
        }
    }
}
