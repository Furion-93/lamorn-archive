// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
u64 Fn_71008CE74C(u64, void*) __asm__("Fn_71008CE74C");
u64 Fn_CInputStream_Read(void*, void*, u32, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_ReadKeyList1E2D58(void*, void*, u32) __asm__("_Z17ReadKeyList1E2D58P13KeyList1E2D58P12CInputStreamP10ShapeArena");

struct ObjAC4F2C {
    u8 mPad0[0x240];
    u64 mUnk240;  // 0x240
    u64 mUnk248;  // 0x248
    u32 mUnk250;  // 0x250
    u32 mUnk254;  // 0x254
    u64 mUnk258;  // 0x258
};

void Fn_7100AC4F2C(ObjAC4F2C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100AC4F2C");

// 0x7100AC4F2C
void Fn_7100AC4F2C(ObjAC4F2C* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x50];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u16>(frame, 0x20) = 0x0;
    u32 m6;
    if (v0 == 0) {
        Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);  // cold
        u32 v1 = (u32)At<u16>(frame, 0x20);  // cold
        m6 = v1;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = (u32)At<u16>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x2;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x2;
        m6 = v4;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t1 = (u32)(u32)(((m6 >> 8) & 0x00FF00FF) | ((m6 & 0x00FF00FF) << 8));
    u32 t2 = (u32)((v6 != 0x0u) ? m6 : t1);
    if (!(t2 == 0)) {
        At<void*>(frame, 0x10) = (u8*)self + 0x270;
        At<void*>(frame, 0x18) = (u8*)self + 0x240;
        At<void*>(frame, 0x8) = (u8*)self + 0x8;
        u64 l1 = 0x0;
        for (;;) {
            u32 v7 = (u32)At<u8>(a1, 0x29);
            At<u32>(frame, 0x20) = 0x0;
            u32 m8;
            if (v7 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x4, 0x0);
                u32 v8 = At<u32>(frame, 0x20);
                m8 = v8;
            } else {
                u64 v9 = At<u64>(a1, 0x20);
                u64 v10 = At<u64>(a1, 0x8);
                u64 t3 = (u64)((u8*)v9) + v10;
                u32 v11 = At<u32>((void*)t3, 0x0);
                At<void*>(a1, 0x8) = (u8*)v10 + 0x4;
                u64 v12 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v12 + 0x4;
                m8 = v11;
            }
            u32 v13 = At<u32>(a1, 0x38);
            u32 m9;
            if (v13 == 0) {
                u32 t4 = (u32)__builtin_bswap32(m8);
                m9 = t4;
            } else {
                m9 = m8;
            }
            u32 v14 = (u32)At<u8>(a1, 0x29);
            At<u16>(frame, 0x20) = 0x0;
            u32 m13;
            if (v14 == 0) {
                Fn_CInputStream_Read(a1, (frame + 0x20), 0x2, 0x0);
                u32 v15 = (u32)At<u16>(frame, 0x20);
                u32 v16 = At<u32>(a1, 0x38);
                u32 m10;
                if (v16 != 0) {
                    m10 = v15;
                } else {
                    u32 t5 = (u32)(u32)(((v15 >> 8) & 0x00FF00FF) | ((v15 & 0x00FF00FF) << 8));
                    m10 = t5;
                }
                m13 = m10;
            } else {
                u64 v17 = At<u64>(a1, 0x20);
                u64 v18 = At<u64>(a1, 0x8);
                u64 t6 = (u64)((u8*)v17) + v18;
                u32 v19 = (u32)At<u16>((void*)t6, 0x0);
                At<void*>(a1, 0x8) = (u8*)v18 + 0x2;
                u64 v20 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v20 + 0x2;
                u32 m11;
                if (v13 == 0) {
                    u32 t7 = (u32)(u32)(((v19 >> 8) & 0x00FF00FF) | ((v19 & 0x00FF00FF) << 8));
                    m11 = t7;
                } else {
                    m11 = v19;
                }
                m13 = m11;
            }
            if (m9 == 0x82D9CDD1u) {
                Fn_ReadKeyList1E2D58((frame + 0x20), a1, 0x0);
                u64 v21 = At<u64>(frame, 0x18);
                if ((u8*)((frame + 0x20)) == (u8*)v21) {
                    u64 v22 = At<u64>(frame, 0x40);
                    At<u64>(self, 0x260) = v22;
                    u64 v23 = At<u64>(frame, 0x38);
                    u64 v24 = At<u64>(frame, 0x28);
                    u32 v25 = At<u32>(frame, 0x47);
                    At<u32>(self, 0x267) = v25;
                    if (!((u8*)v24 == (u8*)v23)) {
                        if (!(v23 == 0)) {
                            u64 v26 = At<u64>(G_710182C348, 0x10);
                            u64 v27 = At<u64>(G_710182C348, 0);
                            u64 t8 = (u64)(v23 - v27);
                            u64 t9 = (u64)(t8 >> 17);
                            u64 t10 = (u64)(t9 & 0x7FFFFFFFFFF8ull);
                            u64 t11 = (u64)((u8*)v26) + t10;
                            u64 v28 = At<u64>((void*)t11, 0x0);
                            u64 v29 = At<u64>(G_710182C368, 0);
                            u64 t12 = (u64)((v28 == 0x0ull) ? v29 : v28);
                            if (!(t12 == 0)) {
                                u64 v30 = At<u64>((void*)t12, 0x0);
                                u64 v31 = At<u64>((void*)v30, 0x30);
                                ((u64 (*)(u64, u64))v31)(t12, v23);
                            }
                        }
                    }
                } else {
                    u64 v32 = self->mUnk258;
                    self->mUnk250 = 0x0;
                    if (!(v32 == 0)) {
                        u64 v33 = self->mUnk248;
                        if ((u8*)v33 != (u8*)v32) {
                            u64 v34 = At<u64>(G_710182C348, 0x10);
                            u64 v35 = At<u64>(G_710182C348, 0);
                            u64 t13 = (u64)(v32 - v35);
                            u64 t14 = (u64)(t13 >> 17);
                            u64 t15 = (u64)(t14 & 0x7FFFFFFFFFF8ull);
                            u64 t16 = (u64)((u8*)v34) + t15;
                            u64 v36 = At<u64>((void*)t16, 0x0);
                            u64 v37 = At<u64>(G_710182C368, 0);
                            u64 t17 = (u64)((v36 == 0x0ull) ? v37 : v36);
                            if (!(t17 == 0)) {
                                u64 v38 = At<u64>((void*)t17, 0x0);
                                u64 v39 = At<u64>((void*)v38, 0x30);
                                ((u64 (*)(u64, u64))v39)(t17, v32);
                            }
                        }
                    }
                    u64 v40 = At<u64>(frame, 0x20);
                    u64 v41 = At<u64>(frame, 0x28);
                    self->mUnk248 = 0x0;
                    self->mUnk240 = v40;
                    if (v41 != 0) {
                        u64 m51;
                        if (v41 == (u64)(u64)((frame + 0x20))) {
                            u64 v42 = At<u64>(frame, 0x18);
                            m51 = v42;
                        } else {
                            At<void*>(frame, 0x28) = (frame + 0x20);
                            m51 = v41;
                        }
                        self->mUnk248 = m51;
                    } else {
                        At<void*>(frame, 0x28) = (frame + 0x20);
                    }
                    u32 v43 = At<u32>(frame, 0x30);
                    u32 v44 = At<u32>(frame, 0x34);
                    self->mUnk250 = v43;
                    u64 v45 = At<u64>(frame, 0x38);
                    u64 v46 = At<u64>(frame, 0x40);
                    u32 v47 = At<u32>(frame, 0x47);
                    self->mUnk254 = v44;
                    self->mUnk258 = v45;
                    At<u64>(self, 0x260) = v46;
                    At<u32>(self, 0x267) = v47;
                }
            } else {
                if (m9 == 0x2EDB18B9u) {
                    u64 v48 = At<u64>(frame, 0x10);
                    Fn_71008CE74C(v48, a1);
                } else {
                    if (m9 != 0x41C694BEu) {
                        u64 v49 = At<u64>(a1, 0x8);
                        if (m13 == 0) {
                            u64 v50 = At<u64>(a1, 0x30);
                            At<u64>(a1, 0x8) = v49;
                            u64 t18 = (u64)(v50 + (u64)m13);
                            At<u64>(a1, 0x30) = t18;
                        } else {
                            u64 v51 = At<u64>(a1, 0x10);
                            u64 l2 = (u64)m13;
                            u64 l3 = v49;
                            for (;;) {
                                u64 t19 = (u64)(v51 - l3);
                                u64 t20 = (u64)((l2 < t19) ? l2 : t19);
                                if (t20 == 0) {
                                    u64 v52 = At<u64>(a1, 0x0);
                                    u64 v53 = At<u64>((void*)v52, 0x20);
                                    u64 r7 = ((u64 (*)(void*, u64))v53)(a1, l2);
                                    if ((((u32)r7 >> 0) & 1) != 0) {
                                        u64 v54 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = l3;
                                        u64 t21 = (u64)(v54 + (u64)m13);
                                        At<u64>(a1, 0x30) = t21;
                                        break;
                                    } else {
                                        break;
                                    }
                                } else {
                                    u64 t22 = (u64)(t20 + l3);
                                    u64 t23 = (u64)(l2 - t20);
                                    if ((u8*)l2 != (u8*)t20) {
                                        u64 nl2 = t23;
                                        u64 nl3 = t22;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        u64 v55 = At<u64>(a1, 0x30);
                                        At<u64>(a1, 0x8) = t22;
                                        u64 t24 = (u64)(v55 + (u64)m13);
                                        At<u64>(a1, 0x30) = t24;
                                        break;
                                    }
                                }
                            }
                        }
                    } else {
                        u64 v56 = At<u64>(frame, 0x8);
                        Fn_71008CE74C(v56, a1);
                    }
                }
            }
            u32 t25 = (u32)((u32)l1 + 0x1u);
            if (t25 != t2) {
                u64 nl1 = (u64)t25;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
}
