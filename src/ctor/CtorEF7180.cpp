// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: the gen_ctor draft is much larger than the original (vectorized copies). Hand-made states
// (tools/synth/CtorEF7180.py, equiv --real --no-step-in): REAL-EQUAL, 65 % (the rest: moving the old
// elements, unreachable since their count is cleared first); wrong copies, sizes and fills are caught.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_ReserveBytesEF8D40(void*, u64, u64) __asm__("_Z18ReserveBytesEF8D40P13ByteVecEF8D40m");
u64 Fn_memset(u64, int, u64) __asm__("memset");

struct ObjEF7180 {
    u8 mPad0[0x8];
    u8 mUnk08;  // 0x08
    u8 mUnk09;  // 0x09
    u8 mPadA[0x6];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u32 mUnk24;  // 0x24
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u64 mUnk38;  // 0x38
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u64 mUnk48;  // 0x48
    u8 mPad50[0x10];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x60];
    u32 mUnkC4;  // 0xC4
    u8 mPadC8[0x60];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x3];
    u32 mUnk12C;  // 0x12C
    u8 mPad130[0x60];
    u32 mUnk190;  // 0x190
    u8 mPad194[0x60];
    u8 mUnk1F4;  // 0x1F4
};

u64 InitEF7180(ObjEF7180* self, u8* a1, u8* a2);

// 0x7100EF7180
u64 InitEF7180(ObjEF7180* self, u8* a1, u8* a2) {
    void* m10;
    if ((u64)((u64)self + 0x60) == (u64)a1) {
        m10 = a1;
    } else {
        u64 v0 = (u64)(s32)At<u32>(a1, 0x0);
        u32 m4;
        if ((u32)v0 == 0) {
            m4 = 0x0;  // cold
        } else {
            u64 t0 = (u64)(v0 << 4);
            u64 l0 = 0x0;
            for (;;) {
                u64 t1 = (u64)((u64)(u64)a1 + l0);
                u64 t2 = (u64)((u64)((u64)self + 0x64) + l0);
                u64 v1 = At<u64>((void*)t1, 0x4);
                u64 v2 = At<u64>((void*)t1, 0xC);
                At<u64>((void*)t2, 0x0) = v1;
                At<u64>((void*)t2, 0x8) = v2;
                if (t0 != (u64)((u64)l0 + 0x10)) {
                    l0 = (u64)((u64)l0 + 0x10);
                    continue;
                } else {
                    break;
                }
            }
            u32 v3 = At<u32>(a1, 0x0);
            m4 = v3;
        }
        self->mUnk60 = m4;
        u64 v4 = (u64)(s32)At<u32>(a1, 0x64);
        u32 m9;
        if ((u32)v4 == 0) {
            m9 = 0x0;  // warm 1
        } else {
            u64 t3 = (u64)(v4 + (v4 << 1));
            u64 t4 = (u64)(t3 << 2);
            u64 l1 = t4;
            u64 l2 = (u64)((u64)a1 + 0x68);
            u64 l3 = (u64)((u64)self + 0xC8);
            for (;;) {
                u64 v5 = At<u64>((void*)l2, 0x0);
                u64 t5 = (u64)(l1 - 0xCull);
                u32 v6 = At<u32>((void*)l2, 0x8);
                At<u32>((void*)l3, 0x8) = v6;
                At<u64>((void*)l3, 0x0) = v5;
                if (l1 != 0xCull) {
                    u64 nl1 = t5;
                    u64 nl2 = (u64)((u64)l2 + 0xC);
                    u64 nl3 = (u64)((u64)l3 + 0xC);
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u32 v7 = At<u32>(a1, 0x64);
            m9 = v7;
        }
        self->mUnkC4 = m9;
        m10 = a1;
    }
    u32 v8 = (u32)At<u8>((void*)m10, 0xC8);
    self->mUnk128 = (u8)v8;
    void* m22;
    if ((u64)((u64)self + 0x12C) == (u64)a2) {
        m22 = a2;
    } else {
        u64 v9 = (u64)(s32)At<u32>(a2, 0x0);
        u32 m16;
        if ((u32)v9 == 0) {
            m16 = 0x0;  // warm 1
        } else {
            u64 t6 = (u64)(v9 << 4);
            u64 l4 = 0x0;
            for (;;) {
                u64 t7 = (u64)((u64)(u64)a2 + l4);
                u64 t8 = (u64)((u64)((u64)self + 0x130) + l4);
                u64 v10 = At<u64>((void*)t7, 0x4);
                u64 v11 = At<u64>((void*)t7, 0xC);
                At<u64>((void*)t8, 0x0) = v10;
                At<u64>((void*)t8, 0x8) = v11;
                if (t6 != (u64)((u64)l4 + 0x10)) {
                    l4 = (u64)((u64)l4 + 0x10);
                    continue;
                } else {
                    break;
                }
            }
            u32 v12 = At<u32>(a2, 0x0);
            m16 = v12;
        }
        self->mUnk12C = m16;
        u64 v13 = (u64)(s32)At<u32>(a2, 0x64);
        u32 m21;
        if ((u32)v13 == 0) {
            m21 = 0x0;  // warm 1
        } else {
            u64 t9 = (u64)&((u16*)(v13))[v13];
            u64 t10 = (u64)(t9 << 2);
            u64 l5 = t10;
            u64 l6 = (u64)((u64)a2 + 0x68);
            u64 l7 = (u64)((u64)self + 0x194);
            for (;;) {
                u64 v14 = At<u64>((void*)l6, 0x0);
                u64 t11 = (u64)(l5 - 0xCull);
                u32 v15 = At<u32>((void*)l6, 0x8);
                At<u32>((void*)l7, 0x8) = v15;
                At<u64>((void*)l7, 0x0) = v14;
                if (l5 != 0xCull) {
                    u64 nl5 = t11;
                    u64 nl6 = (u64)((u64)l6 + 0xC);
                    u64 nl7 = (u64)((u64)l7 + 0xC);
                    l5 = nl5;
                    l6 = nl6;
                    l7 = nl7;
                    continue;
                } else {
                    break;
                }
            }
            u32 v16 = At<u32>(a2, 0x64);
            m21 = v16;
        }
        self->mUnk190 = m21;
        m22 = a2;
    }
    u32 v17 = (u32)At<u8>((void*)m22, 0xC8);
    self->mUnk20 = 0x0;
    self->mUnk1F4 = (u8)v17;
    u32 v18 = (u32)self->mUnk08;
    u64 v19 = (u64)(s32)self->mUnk24;
    u64 m41;
    if (v19 >= (u64)v18) {
        m41 = (u64)(u64)self;
    } else {
        u64 t12 = (u64)((u64)(u64)(u32)v18 * (u64)(u64)(u32)0xCCu);
        u64 r0 = Fn_AllocGameMemory(t12, 0x1, 0x7, 0x0);
        u64 v20 = self->mUnk28;
        u64 v21 = (u64)(s32)self->mUnk20;
        u64 m35;
        if ((u32)v21 != 0) {
            u64 t13 = (u64)(v20 + (u64)(s64)(s32)(u32)v21 * (u64)(s64)(s32)0xCCu);  // warm 1
            u64 l8 = v20;  // warm 1
            u64 l9 = r0;  // warm 1
            for (;;) {  // warm 1
                u64 v22 = (u64)(s32)At<u32>((void*)l8, 0x0);  // warm 1
                At<u32>((void*)l9, 0x0) = (u32)v22;  // warm 1
                if (!((s32)(u32)v22 < (s32)0x1u)) {  // warm 1
                    u64 l10 = v22;  // warm 1
                    u64 l11 = 0x4;  // warm 1
                    for (;;) {  // warm 1
                        u64 t14 = (u64)(l8 + l11);  // warm 1
                        u64 t15 = (u64)(l9 + l11);  // warm 1
                        u64 t16 = (u64)(l10 - 0x1ull);  // warm 1
                        u64 v23 = At<u64>((void*)t14, 0x0);  // warm 1
                        u64 v24 = At<u64>((void*)t14, 0x8);  // warm 1
                        At<u64>((void*)t15, 0x0) = v23;  // warm 1
                        At<u64>((void*)t15, 0x8) = v24;  // warm 1
                        if (l10 != 0x1ull) {  // warm 1
                            u64 nl10 = t16;  // warm 1
                            u64 nl11 = (u64)((u64)l11 + 0x10);  // warm 1
                            l10 = nl10;  // warm 1
                            l11 = nl11;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v25 = (u64)(s32)At<u32>((void*)l8, 0x64);  // warm 1
                At<u32>((void*)l8, 0x0) = 0x0;  // warm 1
                At<u32>((void*)l9, 0x64) = (u32)v25;  // warm 1
                if (!((s32)(u32)v25 < (s32)0x1u)) {  // warm 1
                    u64 l12 = v25;  // warm 1
                    u64 l13 = 0x68;  // warm 1
                    for (;;) {  // warm 1
                        u64 t17 = (u64)(l8 + l13);  // warm 1
                        u64 t18 = (u64)(l9 + l13);  // warm 1
                        u64 v26 = At<u64>((void*)t17, 0x0);  // warm 1
                        u32 v27 = At<u32>((void*)t17, 0x8);  // warm 1
                        u64 t19 = (u64)(l12 - 0x1ull);  // warm 1
                        At<u32>((void*)t18, 0x8) = v27;  // warm 1
                        At<u64>((void*)t18, 0x0) = v26;  // warm 1
                        if (l12 != 0x1ull) {  // warm 1
                            u64 nl12 = t19;  // warm 1
                            u64 nl13 = (u64)((u64)l13 + 0xC);  // warm 1
                            l12 = nl12;  // warm 1
                            l13 = nl13;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v28 = (u32)At<u8>((void*)l8, 0xC8);  // warm 1
                At<u32>((void*)l8, 0x64) = 0x0;  // warm 1
                At<u8>((void*)l9, 0xC8) = (u8)v28;  // warm 1
                if ((u64)((u64)l8 + 0xCC) != t13) {  // warm 1
                    u64 nl8 = (u64)((u64)l8 + 0xCC);  // warm 1
                    u64 nl9 = (u64)((u64)l9 + 0xCC);  // warm 1
                    l8 = nl8;  // warm 1
                    l9 = nl9;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v29 = self->mUnk28;  // warm 1
            m35 = v29;  // warm 1
        } else {
            m35 = v20;
        }
        u64 r1 = Fn_71000FBF14(m35);
        self->mUnk28 = r0;
        self->mUnk24 = v18;
        m41 = r1;
    }
    u32 v30 = (u32)self->mUnk09;
    self->mUnk40 = 0x0;
    u64 v31 = (u64)(s32)self->mUnk44;
    u64 m60;
    if (v31 >= (u64)v30) {
        m60 = m41;
    } else {
        u64 t20 = (u64)((u64)(u64)(u32)v30 * (u64)(u64)(u32)0xCCu);
        u64 r2 = Fn_AllocGameMemory(t20, 0x1, 0x7, 0x0);
        u64 v32 = self->mUnk48;
        u64 v33 = (u64)(s32)self->mUnk40;
        u64 m54;
        if ((u32)v33 != 0) {
            u64 t21 = (u64)(v32 + (u64)(s64)(s32)(u32)v33 * (u64)(s64)(s32)0xCCu);  // warm 1
            u64 l14 = v32;  // warm 1
            u64 l15 = r2;  // warm 1
            for (;;) {  // warm 1
                u64 v34 = (u64)(s32)At<u32>((void*)l14, 0x0);  // warm 1
                At<u32>((void*)l15, 0x0) = (u32)v34;  // warm 1
                if (!((s32)(u32)v34 < (s32)0x1u)) {  // warm 1
                    u64 l16 = v34;  // warm 1
                    u64 l17 = 0x4;  // warm 1
                    for (;;) {  // warm 1
                        u64 t22 = (u64)(l14 + l17);  // warm 1
                        u64 t23 = (u64)(l15 + l17);  // warm 1
                        u64 t24 = (u64)(l16 - 0x1ull);  // warm 1
                        u64 v35 = At<u64>((void*)t22, 0x0);  // warm 1
                        u64 v36 = At<u64>((void*)t22, 0x8);  // warm 1
                        At<u64>((void*)t23, 0x0) = v35;  // warm 1
                        At<u64>((void*)t23, 0x8) = v36;  // warm 1
                        if (l16 != 0x1ull) {  // warm 1
                            u64 nl16 = t24;  // warm 1
                            u64 nl17 = (u64)((u64)l17 + 0x10);  // warm 1
                            l16 = nl16;  // warm 1
                            l17 = nl17;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u64 v37 = (u64)(s32)At<u32>((void*)l14, 0x64);  // warm 1
                At<u32>((void*)l14, 0x0) = 0x0;  // warm 1
                At<u32>((void*)l15, 0x64) = (u32)v37;  // warm 1
                if (!((s32)(u32)v37 < (s32)0x1u)) {  // warm 1
                    u64 l18 = v37;  // warm 1
                    u64 l19 = 0x68;  // warm 1
                    for (;;) {  // warm 1
                        u64 t25 = (u64)(l14 + l19);  // warm 1
                        u64 t26 = (u64)(l15 + l19);  // warm 1
                        u64 v38 = At<u64>((void*)t25, 0x0);  // warm 1
                        u32 v39 = At<u32>((void*)t25, 0x8);  // warm 1
                        u64 t27 = (u64)(l18 - 0x1ull);  // warm 1
                        At<u32>((void*)t26, 0x8) = v39;  // warm 1
                        At<u64>((void*)t26, 0x0) = v38;  // warm 1
                        if (l18 != 0x1ull) {  // warm 1
                            u64 nl18 = t27;  // warm 1
                            u64 nl19 = (u64)((u64)l19 + 0xC);  // warm 1
                            l18 = nl18;  // warm 1
                            l19 = nl19;  // warm 1
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                u32 v40 = (u32)At<u8>((void*)l14, 0xC8);  // warm 1
                At<u32>((void*)l14, 0x64) = 0x0;  // warm 1
                At<u8>((void*)l15, 0xC8) = (u8)v40;  // warm 1
                if ((u64)((u64)l14 + 0xCC) != t21) {  // warm 1
                    u64 nl14 = (u64)((u64)l14 + 0xCC);  // warm 1
                    u64 nl15 = (u64)((u64)l15 + 0xCC);  // warm 1
                    l14 = nl14;  // warm 1
                    l15 = nl15;  // warm 1
                    continue;
                } else {
                    break;
                }
            }
            u64 v41 = self->mUnk48;  // warm 1
            m54 = v41;  // warm 1
        } else {
            m54 = v32;
        }
        u64 r3 = Fn_71000FBF14(m54);
        self->mUnk48 = r2;
        self->mUnk44 = v30;
        m60 = r3;
    }
    u64 v42 = (u64)(s32)self->mUnk10;
    u64 m66;
    if ((u32)v42 == 0) {
        m66 = m60;
    } else {
        u64 v43 = self->mUnk18;
        u64 r4 = Fn_memset(v43, 0x0, v42);
        m66 = r4;
    }
    u64 t28 = (u64)(self) + 0xA6A9ull;
    u32 v44 = (u32)At<u8>((void*)t28, 0x0);
    if (v44 == 0) {
        self->mUnk30 = 0x0;  // warm 1
        return m66;  // warm 1
    } else {
        u32 v45 = self->mUnk30;
        if (v45 != 0) {
            u64 t29 = (u64)(s32)v45;
            u64 v46 = self->mUnk38;
            return Fn_memset(v46, 0xFF, t29);
        } else {
            u32 v47 = (u32)self->mUnk08;
            u64 v48 = (u64)(s32)self->mUnk34;
            u64 m72;
            if (v48 >= (u64)v47) {
                m72 = m66;
            } else {
                u64 r6 = Fn_ReserveBytesEF8D40((u8*)self + 0x30, (u64)v47, 0x0);
                m72 = r6;
            }
            self->mUnk30 = v47;
            if (v47 == 0) {
                return m72;  // warm 1
            } else {
                u64 t30 = (u64)(s32)v47;
                u64 v49 = self->mUnk38;
                return Fn_memset(v49, 0xFF, t30);
            }
        }
    }
}
