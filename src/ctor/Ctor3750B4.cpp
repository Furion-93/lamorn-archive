// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003753DC(void*, void*, u64) __asm__("Fn_71003753DC");
u64 Fn_PutRecord2CDAFC(u64, void*, u64) __asm__("_Z15PutRecord2CDAFCPK12Record2CDAFCP13COutputStream");
u64 Fn_memcpy(u64, u64, u64) __asm__("memcpy");

struct Obj3750B4 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
};

u64 Fn_71003750B4(Obj3750B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71003750B4");

// 0x71003750B4
u64 Fn_71003750B4(Obj3750B4* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u32 v0 = At<u32>(a1, 0x30);
    u64 v1 = At<u64>(a1, 0x28);
    u32 v2 = self->mUnk00;
    u32 t0 = (u32)__builtin_bswap32(v2);
    At<void*>(a1, 0x28) = (u8*)v1 + 0x4;
    u64 v3 = At<u64>(a1, 0x8);
    u64 v4 = At<u64>(a1, 0x10);
    u32 t1 = (u32)((v0 != 0x0u) ? v2 : t0);
    At<u32>(frame, 0x4) = t1;
    u64 m29;
    if ((u64)((u64)v3 + 0x4) > v4) {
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
        for (;;) {
            u64 v5 = At<u64>(a1, 0x10);
            u64 t2 = (u64)(v5 - l9);
            u64 t3 = (u64)((l10 < t2) ? l10 : t2);
            u64 m14;
            u64 m12;
            u64 m13;
            if (t3 == 0) {
                u64 m5;
                u64 m6;
                if (l9 == 0) {
                    m5 = l8;
                    m6 = l9;
                } else {
                    u64 v6 = At<u64>(a1, 0x0);
                    u64 v7 = At<u64>(a1, 0x20);
                    u64 v8 = At<u64>((void*)v6, 0x10);
                    u64 r0 = ((u64 (*)(void*, u64, u64))v8)(a1, v7, l9);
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
                }
                m14 = l10;
                m12 = m5;
                m13 = m6;
            } else {
                u64 v13 = At<u64>(a1, 0x20);
                u64 t7 = (u64)((u64)(u64)((frame + 0x8)) - l10);
                u64 t8 = (u64)(v13 + l9);
                u64 r1 = Fn_memcpy(t8, t7, t3);
                u64 v14 = At<u64>(a1, 0x8);
                u64 t9 = (u64)(l10 - t3);
                u64 t10 = (u64)(v14 + t3);
                At<u64>(a1, 0x8) = t10;
                m14 = t9;
                m12 = r1;
                m13 = t10;
            }
            if (m14 != 0) {
                u64 nl8 = m12;
                u64 nl9 = m13;
                u64 nl10 = m14;
                l8 = nl8;
                l9 = nl9;
                l10 = nl10;
                continue;
            } else {
                m20 = m12;
                break;
            }
        }
        m29 = m20;
    } else {
        u64 v15 = At<u64>(a1, 0x20);
        u64 t11 = (u64)((u8*)v15) + v3;
        At<u32>((void*)t11, 0x0) = t1;
        u64 v16 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v16 + 0x4;
        m29 = (u64)(u64)self;
    }
    u64 v17 = (u64)(s32)self->mUnk00;
    u64 m43;
    if ((u32)v17 == 0) {
        m43 = m29;
    } else {
        u64 v18 = self->mUnk08;
        u64 t12 = (u64)(v17 << 4);
        u64 m36;
        u64 l16 = m29;
        u64 l17 = v18;
        u64 l18 = t12;
        for (;;) {
            u64 r2 = Fn_PutRecord2CDAFC(l17, a1, 0x0);
            u64 t13 = (u64)(l18 - 0x10ull);
            if (l18 != 0x10ull) {
                u64 nl16 = r2;
                u64 nl17 = (u64)((u64)l17 + 0x10);
                u64 nl18 = t13;
                l16 = nl16;
                l17 = nl17;
                l18 = nl18;
                continue;
            } else {
                m36 = r2;
                break;
            }
        }
        m43 = m36;
    }
    u32 v19 = At<u32>(a1, 0x30);
    u64 v20 = At<u64>(a1, 0x28);
    u32 v21 = self->mUnk10;
    u32 t14 = (u32)__builtin_bswap32(v21);
    At<void*>(a1, 0x28) = (u8*)v20 + 0x4;
    u64 v22 = At<u64>(a1, 0x8);
    u64 v23 = At<u64>(a1, 0x10);
    u32 t15 = (u32)((v19 != 0x0u) ? v21 : t14);
    At<u32>(frame, 0x8) = t15;
    u64 m57;
    if ((u64)((u64)v22 + 0x4) > v23) {
        u64 m52;
        u64 l19 = m43;
        u64 l20 = v22;
        u64 l21 = 0x4;
        for (;;) {
            u64 v24 = At<u64>(a1, 0x10);
            u64 t16 = (u64)(v24 - l20);
            u64 t17 = (u64)((l21 < t16) ? l21 : t16);
            u64 m50;
            u64 m48;
            u64 m49;
            if (t17 == 0) {
                u64 m45;
                u64 m46;
                if (l20 == 0) {
                    m45 = l19;
                    m46 = l20;
                } else {
                    u64 v25 = At<u64>(a1, 0x0);
                    u64 v26 = At<u64>(a1, 0x20);
                    u64 v27 = At<u64>((void*)v25, 0x10);
                    u64 r3 = ((u64 (*)(void*, u64, u64))v27)(a1, v26, l20);
                    u32 v28 = (u32)At<u8>(a1, 0x34);
                    if (v28 != 0) {
                        u64 v29 = At<u64>(a1, 0x20);
                        u64 v30 = At<u64>(a1, 0x8);
                        u64 v31 = At<u64>(a1, 0x10);
                        u64 t18 = (u64)(v29 + v30);
                        At<u64>(a1, 0x20) = t18;
                        u64 t19 = (u64)(v31 - v30);
                        u64 t20 = (u64)((v31 < v30) ? 0x0ull : t19);
                        At<u64>(a1, 0x10) = t20;
                    }
                    At<u64>(a1, 0x8) = 0x0;
                    m45 = r3;
                    m46 = 0x0;
                }
                m50 = l21;
                m48 = m45;
                m49 = m46;
            } else {
                u64 v32 = At<u64>(a1, 0x20);
                u64 t21 = (u64)((u64)(u64)((frame + 0xC)) - l21);
                u64 t22 = (u64)(v32 + l20);
                u64 r4 = Fn_memcpy(t22, t21, t17);
                u64 v33 = At<u64>(a1, 0x8);
                u64 t23 = (u64)(l21 - t17);
                u64 t24 = (u64)(v33 + t17);
                At<u64>(a1, 0x8) = t24;
                m50 = t23;
                m48 = r4;
                m49 = t24;
            }
            if (m50 != 0) {
                u64 nl19 = m48;
                u64 nl20 = m49;
                u64 nl21 = m50;
                l19 = nl19;
                l20 = nl20;
                l21 = nl21;
                continue;
            } else {
                m52 = m48;
                break;
            }
        }
        m57 = m52;
    } else {
        u64 v34 = At<u64>(a1, 0x20);
        u64 t25 = (u64)((u8*)v34) + v22;
        At<u32>((void*)t25, 0x0) = t15;
        u64 v35 = At<u64>(a1, 0x8);
        At<void*>(a1, 0x8) = (u8*)v35 + 0x4;
        m57 = m43;
    }
    u64 v36 = (u64)(s32)self->mUnk10;
    u64 m83;
    if ((u32)v36 == 0) {
        m83 = m57;
    } else {
        u64 v37 = self->mUnk18;
        u64 t26 = (u64)(v37 + (v36 << 4));
        u64 m81;
        u64 l22 = m57;
        u64 l23 = v37;
        for (;;) {
            u32 v38 = At<u32>((void*)l23, 0x0);
            u32 v39 = At<u32>(a1, 0x30);
            u32 m60;
            if (v39 == 0) {
                u32 t27 = (u32)__builtin_bswap32(v38);
                m60 = t27;
            } else {
                m60 = v38;
            }
            u64 v40 = At<u64>(a1, 0x28);
            At<u32>(frame, 0xC) = m60;
            At<void*>(a1, 0x28) = (u8*)v40 + 0x4;
            u64 v41 = At<u64>(a1, 0x8);
            u64 v42 = At<u64>(a1, 0x10);
            u64 m75;
            if ((u64)((u64)v41 + 0x4) > v42) {
                u64 m70;
                u64 l24 = l22;
                u64 l25 = v41;
                u64 l26 = 0x4;
                for (;;) {
                    u64 v43 = At<u64>(a1, 0x10);
                    u64 t28 = (u64)(v43 - l25);
                    u64 t29 = (u64)((l26 < t28) ? l26 : t28);
                    u64 m67;
                    u64 m65;
                    u64 m66;
                    if (t29 == 0) {
                        u64 m62;
                        u64 m63;
                        if (l25 == 0) {
                            m62 = l24;
                            m63 = l25;
                        } else {
                            u64 v44 = At<u64>(a1, 0x0);
                            u64 v45 = At<u64>(a1, 0x20);
                            u64 v46 = At<u64>((void*)v44, 0x10);
                            u64 r5 = ((u64 (*)(void*, u64, u64))v46)(a1, v45, l25);
                            u32 v47 = (u32)At<u8>(a1, 0x34);
                            if (v47 != 0) {
                                u64 v48 = At<u64>(a1, 0x20);
                                u64 v49 = At<u64>(a1, 0x8);
                                u64 v50 = At<u64>(a1, 0x10);
                                u64 t30 = (u64)(v48 + v49);
                                At<u64>(a1, 0x20) = t30;
                                u64 t31 = (u64)(v50 - v49);
                                u64 t32 = (u64)((v50 < v49) ? 0x0ull : t31);
                                At<u64>(a1, 0x10) = t32;
                            }
                            At<u64>(a1, 0x8) = 0x0;
                            m62 = r5;
                            m63 = 0x0;
                        }
                        m67 = l26;
                        m65 = m62;
                        m66 = m63;
                    } else {
                        u64 v51 = At<u64>(a1, 0x20);
                        u64 t33 = (u64)((u64)(u64)((frame + 0x10)) - l26);
                        u64 t34 = (u64)(v51 + l25);
                        u64 r6 = Fn_memcpy(t34, t33, t29);
                        u64 v52 = At<u64>(a1, 0x8);
                        u64 t35 = (u64)(l26 - t29);
                        u64 t36 = (u64)(v52 + t29);
                        At<u64>(a1, 0x8) = t36;
                        m67 = t35;
                        m65 = r6;
                        m66 = t36;
                    }
                    if (m67 != 0) {
                        u64 nl24 = m65;
                        u64 nl25 = m66;
                        u64 nl26 = m67;
                        l24 = nl24;
                        l25 = nl25;
                        l26 = nl26;
                        continue;
                    } else {
                        m70 = m66;
                        break;
                    }
                }
                m75 = m70;
            } else {
                u64 v53 = At<u64>(a1, 0x20);
                u64 t37 = (u64)((u8*)v53) + v41;
                At<u32>((void*)t37, 0x0) = m60;
                u64 v54 = At<u64>(a1, 0x8);
                At<void*>(a1, 0x8) = (u8*)v54 + 0x4;
                m75 = v41;
            }
            u64 r7 = Fn_71003753DC((u8*)l23 + 0x4, a1, m75);
            if ((u64)((u64)l23 + 0x10) != t26) {
                u64 nl22 = r7;
                u64 nl23 = (u64)((u64)l23 + 0x10);
                l22 = nl22;
                l23 = nl23;
                continue;
            } else {
                m81 = r7;
                break;
            }
        }
        m83 = m81;
    }
    return m83;
}
