// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
void Fn_710011D5C0(u64, void*, f32) __asm__("Fn_710011D5C0");
void Fn_710022F6C0(u64) __asm__("Fn_710022F6C0");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj135DB04 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

u32 Init135DB04(Obj135DB04* self, u8* a1, f32 f0);

// 0x710135DB04
u32 Init135DB04(Obj135DB04* self, u8* a1, f32 f0) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x80];
    u64 v0 = At<u64>(a1, 0x0);
    u32 v1 = (u32)At<u16>((void*)v0, 0x54);
    if (!(((v1 >> 1) & 1) != 0)) {
        u64 v2 = self->mUnk00;
        u32 v3 = (u32)At<u8>((void*)v2, 0x50);
        if (v3 == 0) {
            u64 v4 = (u64)(s32)At<u32>((void*)v0, 0x28);
            u64 m4;
            if ((u32)v4 != 0) {
                u64 v5 = At<u64>((void*)v0, 0x30);  // cold
                u64 t0 = (u64)(v4 << 3);  // cold
                u64 m2;  // cold
                f32 l0 = f0;  // cold
                u64 l1 = v0;  // cold
                u64 l2 = v5;  // cold
                u64 l3 = t0;  // cold
                for (;;) {  // cold
                    u64 v6 = At<u64>((void*)l2, 0x0);  // cold
                    u64 v7 = At<u64>((void*)v6, 0x0);  // cold
                    u8 t1 = __atomic_load_n((u8*)((u8*)v7 + 0x178), __ATOMIC_ACQUIRE);  // cold
                    u64 m1;  // cold
                    u64 m0;  // cold
                    if ((((u32)t1 >> 0) & 1) != 0) {  // cold
                        At<u64>(loc10, 0x68) = l1;  // cold
                        At<u64>(loc8, 0x0) = l3;  // cold
                        Fn_710022F6C0(v7);  // cold
                        u64 v8 = At<u64>(loc8, 0x0);  // cold
                        u64 v9 = At<u64>(loc10, 0x68);  // cold
                        m1 = v8;  // cold
                        m0 = v9;  // cold
                    } else {
                        m1 = l3;  // warm 1
                        m0 = l1;  // warm 1
                    }
                    u64 t2 = (u64)(m1 - 0x8ull);  // warm 2
                    if (m1 == 0x8ull) {  // warm 2
                        m2 = m0;  // warm 2
                        break;
                    } else {
                        u64 nl1 = m0;  // warm 3
                        u64 nl2 = (u64)((u64)l2 + 0x8);  // warm 3
                        u64 nl3 = t2;  // warm 3
                        l1 = nl1;  // warm 3
                        l2 = nl2;  // warm 3
                        l3 = nl3;  // warm 3
                        continue;
                    }
                }
                m4 = m2;  // warm 4
            } else {
                m4 = v0;
            }
            u64 v10 = At<u64>((void*)m4, 0x8);
            if (!(v10 == 0)) {
                u64 v11 = At<u64>(a1, 0x0);
                u64 v12 = At<u64>((void*)v11, 0x0);
                u64 v13 = At<u64>((void*)v12, 0x30);
                ((void (*)(u64, u64))v13)(v11, 0x0);
            }
        } else {
            u32 v14 = At<u32>((void*)v2, 0x54);
            if (!(v14 == 0x4u)) {
                f32 t3 = (v14 == 0x1u) ? 1.0f : 0.0f;
                f32 t4 = (v14 == 0x2u) ? 1.0f : 0.0f;
                u32 v15 = (u32)At<u8>(a1, 0xA);
                f32 t5 = (v14 == 0x3u) ? 1.0f : 0.0f;
                u64 m30;
                if (v15 != 0) {
                    Fn_710011D5C0(v0, (u8*)a1 + 0x8, t3);
                    u64 v16 = At<u64>(a1, 0x0);
                    m30 = v16;
                } else {
                    u64 v17 = At<u64>((void*)v0, 0x128);
                    u64 v18 = At<u64>((void*)v17, 0xF8);
                    u64 m24;
                    if (v18 == 0) {
                        m24 = v0;
                    } else {
                        u32 v19 = At<u32>((void*)v18, 0x0);
                        u64 m18;
                        if ((s32)v19 < (s32)0x1u) {
                            m18 = v0;
                        } else {
                            u64 v20 = At<u64>((void*)v18, 0x8);
                            u64 v21 = At<u64>((void*)v18, 0x18);
                            u64 m12;
                            u64 l4 = (u64)((u64)v20 + 0x8);
                            u64 l5 = v21;
                            u64 l6 = 0x0;
                            for (;;) {
                                u32 v22 = (u32)At<u8>((void*)l5, 0x0);
                                if ((u32)(v22 & 0x7u) != 0) {
                                    if ((u64)v19 != (u64)((u64)l6 + 0x1)) {
                                        u64 nl4 = (u64)((u64)l4 + 0x10);
                                        u64 nl5 = (u64)((u64)l5 + 0x8);
                                        u64 nl6 = (u64)((u64)l6 + 0x1);
                                        l4 = nl4;
                                        l5 = nl5;
                                        l6 = nl6;
                                        continue;
                                    } else {
                                        m12 = v0;
                                        break;
                                    }
                                } else {
                                    u64 v23 = At<u64>((void*)l4, -0x8);
                                    if (v23 == 0x4C29137AF8C7F7AFull) {
                                        u64 v24 = At<u64>((void*)l4, 0x0);
                                        if (v24 != 0x1CD4BF3C0E9A52A3ull) {
                                            if ((u64)v19 != (u64)((u64)l6 + 0x1)) {
                                                u64 nl4 = (u64)((u64)l4 + 0x10);
                                                u64 nl5 = (u64)((u64)l5 + 0x8);
                                                u64 nl6 = (u64)((u64)l6 + 0x1);
                                                l4 = nl4;
                                                l5 = nl5;
                                                l6 = nl6;
                                                continue;
                                            } else {
                                                m12 = v0;
                                                break;
                                            }
                                        } else {
                                            if ((u32)(0xFFFFu & (u32)~(u32)l6) == 0) {
                                                m12 = v0;
                                                break;
                                            } else {
                                                At<u16>(a1, 0x8) = (u16)(u32)l6;
                                                At<u8>(a1, 0xA) = 0x1;
                                                Fn_710011D5C0(v0, (u8*)a1 + 0x8, t3);
                                                u64 v25 = At<u64>(a1, 0x0);
                                                m12 = v25;
                                                break;
                                            }
                                        }
                                    } else {
                                        if ((u64)v19 != (u64)((u64)l6 + 0x1)) {
                                            u64 nl4 = (u64)((u64)l4 + 0x10);
                                            u64 nl5 = (u64)((u64)l5 + 0x8);
                                            u64 nl6 = (u64)((u64)l6 + 0x1);
                                            l4 = nl4;
                                            l5 = nl5;
                                            l6 = nl6;
                                            continue;
                                        } else {
                                            m12 = v0;
                                            break;
                                        }
                                    }
                                }
                            }
                            m18 = m12;
                        }
                        m24 = m18;
                    }
                    m30 = m24;
                }
                u32 v26 = (u32)At<u8>(a1, 0xE);
                u64 m54;
                if (v26 != 0) {
                    Fn_710011D5C0(m30, (u8*)a1 + 0xC, t4);
                    u64 v27 = At<u64>(a1, 0x0);
                    m54 = v27;
                } else {
                    u64 v28 = At<u64>((void*)m30, 0x128);
                    u64 v29 = At<u64>((void*)v28, 0xF8);
                    u64 m48;
                    if (v29 == 0) {
                        m48 = m30;
                    } else {
                        u32 v30 = At<u32>((void*)v29, 0x0);
                        u64 m42;
                        if ((s32)v30 < (s32)0x1u) {
                            m42 = m30;
                        } else {
                            u64 v31 = At<u64>((void*)v29, 0x8);
                            u64 v32 = At<u64>((void*)v29, 0x18);
                            u64 m36;
                            u64 l7 = (u64)((u64)v31 + 0x8);
                            u64 l8 = v32;
                            u64 l9 = 0x0;
                            for (;;) {
                                u32 v33 = (u32)At<u8>((void*)l8, 0x0);
                                if ((u32)(v33 & 0x7u) != 0) {
                                    if ((u64)v30 != (u64)((u64)l9 + 0x1)) {
                                        u64 nl7 = (u64)((u64)l7 + 0x10);
                                        u64 nl8 = (u64)((u64)l8 + 0x8);
                                        u64 nl9 = (u64)((u64)l9 + 0x1);
                                        l7 = nl7;
                                        l8 = nl8;
                                        l9 = nl9;
                                        continue;
                                    } else {
                                        m36 = m30;
                                        break;
                                    }
                                } else {
                                    u64 v34 = At<u64>((void*)l7, -0x8);
                                    if (v34 == 0x4A4701B56E13E076ull) {
                                        u64 v35 = At<u64>((void*)l7, 0x0);
                                        if (v35 != 0x4DC895818F4B028Cull) {
                                            if ((u64)v30 != (u64)((u64)l9 + 0x1)) {
                                                u64 nl7 = (u64)((u64)l7 + 0x10);
                                                u64 nl8 = (u64)((u64)l8 + 0x8);
                                                u64 nl9 = (u64)((u64)l9 + 0x1);
                                                l7 = nl7;
                                                l8 = nl8;
                                                l9 = nl9;
                                                continue;
                                            } else {
                                                m36 = m30;
                                                break;
                                            }
                                        } else {
                                            if ((u32)(0xFFFFu & (u32)~(u32)l9) == 0) {
                                                m36 = m30;
                                                break;
                                            } else {
                                                At<u16>(a1, 0xC) = (u16)(u32)l9;
                                                At<u8>(a1, 0xE) = 0x1;
                                                Fn_710011D5C0(m30, (u8*)a1 + 0xC, t4);
                                                u64 v36 = At<u64>(a1, 0x0);
                                                m36 = v36;
                                                break;
                                            }
                                        }
                                    } else {
                                        if ((u64)v30 != (u64)((u64)l9 + 0x1)) {
                                            u64 nl7 = (u64)((u64)l7 + 0x10);
                                            u64 nl8 = (u64)((u64)l8 + 0x8);
                                            u64 nl9 = (u64)((u64)l9 + 0x1);
                                            l7 = nl7;
                                            l8 = nl8;
                                            l9 = nl9;
                                            continue;
                                        } else {
                                            m36 = m30;
                                            break;
                                        }
                                    }
                                }
                            }
                            m42 = m36;
                        }
                        m48 = m42;
                    }
                    m54 = m48;
                }
                u32 v37 = (u32)At<u8>(a1, 0x12);
                if (v37 != 0) {
                    Fn_710011D5C0(m54, (u8*)a1 + 0x10, t5);
                } else {
                    u64 v38 = At<u64>((void*)m54, 0x128);
                    u64 v39 = At<u64>((void*)v38, 0xF8);
                    if (!(v39 == 0)) {
                        u32 v40 = At<u32>((void*)v39, 0x0);
                        if (!((s32)v40 < (s32)0x1u)) {
                            u64 v41 = At<u64>((void*)v39, 0x8);
                            u64 v42 = At<u64>((void*)v39, 0x18);
                            u64 l10 = (u64)((u64)v41 + 0x8);
                            u64 l11 = v42;
                            u64 l12 = 0x0;
                            for (;;) {
                                u32 v43 = (u32)At<u8>((void*)l11, 0x0);
                                if ((u32)(v43 & 0x7u) != 0) {
                                    if ((u64)v40 != (u64)((u64)l12 + 0x1)) {
                                        u64 nl10 = (u64)((u64)l10 + 0x10);
                                        u64 nl11 = (u64)((u64)l11 + 0x8);
                                        u64 nl12 = (u64)((u64)l12 + 0x1);
                                        l10 = nl10;
                                        l11 = nl11;
                                        l12 = nl12;
                                        continue;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 v44 = At<u64>((void*)l10, -0x8);
                                    if (v44 == 0x41114319AE5F70E7ull) {
                                        u64 v45 = At<u64>((void*)l10, 0x0);
                                        if (v45 != 0xF9BCCAA8873E598Cull) {
                                            if ((u64)v40 != (u64)((u64)l12 + 0x1)) {
                                                u64 nl10 = (u64)((u64)l10 + 0x10);
                                                u64 nl11 = (u64)((u64)l11 + 0x8);
                                                u64 nl12 = (u64)((u64)l12 + 0x1);
                                                l10 = nl10;
                                                l11 = nl11;
                                                l12 = nl12;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        } else {
                                            if ((u32)(0xFFFFu & (u32)~(u32)l12) == 0) {
                                                break;
                                            } else {
                                                At<u16>(a1, 0x10) = (u16)(u32)l12;
                                                At<u8>(a1, 0x12) = 0x1;
                                                Fn_710011D5C0(m54, (u8*)a1 + 0x10, t5);
                                                break;
                                            }
                                        }
                                    } else {
                                        if ((u64)v40 != (u64)((u64)l12 + 0x1)) {
                                            u64 nl10 = (u64)((u64)l10 + 0x10);
                                            u64 nl11 = (u64)((u64)l11 + 0x8);
                                            u64 nl12 = (u64)((u64)l12 + 0x1);
                                            l10 = nl10;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            u64 v46 = self->mUnk00;
            u32 v47 = At<u32>((void*)v46, 0x54);
            f32 t6 = (v47 == 0x2u) ? 1.0f : 0.0f;
            f32 m86;
            if (v47 != 0x3u) {
                m86 = t6;
            } else {
                f32 v48 = At<f32>((void*)v46, 0x58);
                f32 t7 = v48 + v48;
                f32 t8 = 1.0f - t7;
                f32 t9 = (t8 >= 0.0f) ? t8 : 0.0f;
                m86 = t9;
            }
            f32 v49 = At<f32>((void*)v46, 0x6C);
            f32 v50 = At<f32>((void*)v46, 0x70);
            f32 v51 = At<f32>((void*)v46, 0x74);
            f32 v52 = At<f32>((void*)v46, 0x78);
            u64 v53 = self->mUnk08;
            u64 v54 = At<u64>(a1, 0x0);
            f32 t10 = __builtin_elementwise_fma(v49, m86, v51);
            f32 v55 = At<f32>((void*)v53, 0x0);
            Fn_memcpy((loc10 + 0x0), G_71013C0168, 0x2C);
            u64 v56 = self->mUnk10;
            u64 v57 = self->mUnk18;
            At<f32>(loc10, 0xC) = v50;
            At<f32>(loc10, 0x1C) = t10;
            At<f32>(loc10, 0x2C) = v52;
            u32 v58 = (u32)At<u8>((void*)v57, 0x0);
            u64 v59 = At<u64>((void*)v54, 0x0);
            u64 v60 = At<u64>((void*)v59, 0x20);
            ((void (*)(u64, void*, u64, u64, f32))v60)(v54, (loc10 + 0x0), v56, (u64)v58, v55);
        }
    }
    u32 t11 = (u32)((v1 >> 1) & 0x1);
    return t11;
}
