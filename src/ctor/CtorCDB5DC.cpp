// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
void Fn_71000931D0(void*, u64, void*, void*) __asm__("Fn_71000931D0");
u64 Fn_71006F99AC(u64, u64) __asm__("Fn_71006F99AC");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjCDB5DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

u64 InitCDB5DC(ObjCDB5DC* self, u8* a1);

// 0x7100CDB5DC
u64 InitCDB5DC(ObjCDB5DC* self, u8* a1) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x90);
    u64 r0 = Fn_71006F99AC(v1, 0x1D);
    u64 m9;
    if (r0 == 0) {
        m9 = r0;
    } else {
        u64 v2 = At<u64>((void*)r0, 0x10);
        u32 m5;
        if (v2 == 0) {
            u32 t0 = (u32)(0x0u & 0x1u);
            m5 = t0;
        } else {
            f32 v3 = At<f32>(G_71013BEE0C, 0);
            u32 m0;
            u64 l0 = 0x0;
            u64 l1 = v2;
            for (;;) {
                u64 v4 = At<u64>((void*)l1, 0x30);
                u32 v5 = (u32)At<u8>((void*)v4, 0x25);
                u32 t1 = (u32)((((u32)((u32)l0 & 0x1u) == 0) ? v5 != 0x0u : 0) ? 1 : 0);
                if ((((u32)l0 >> 0) & 1) == 0) {
                    u64 v6 = At<u64>((void*)l1, 0xE0);
                    if (v6 == 0) {
                        u64 v7 = At<u64>((void*)l1, 0x188);
                        if (v7 != 0) {
                            l1 = v7;
                            continue;
                        } else {
                            u32 t2 = (u32)((u32)l0 & 0x1u);
                            m0 = t2;
                            break;
                        }
                    } else {
                        u64 v8 = At<u64>((void*)l1, 0x20);
                        At<u32>(frame, 0x10) = 0x0;
                        At<u64>(frame, 0x8) = 0x0;
                        u64 v9 = At<u64>((void*)v8, 0x38);
                        Fn_memcpy((frame + 0x18), v9, 0x30);
                        u32 v10 = At<u32>((void*)v9, 0x38);
                        u64 v11 = At<u64>((void*)v9, 0x30);
                        At<u64>(frame, 0x54) = 0x0;
                        At<u32>(frame, 0x5C) = 0x0;
                        At<u64>(frame, 0x48) = v11;
                        At<u32>(frame, 0x50) = v10;
                        Fn_71000931D0((frame + 0x18), v6, a1, (frame + 0x8));
                        f32 v12 = At<f32>(frame, 0x8);
                        f32 v13 = At<f32>(a1, 0x0);
                        f32 t3 = __builtin_fabsf(v12 - v13);
                        if (t3 < v3) {
                            f32 v14 = At<f32>(frame, 0x10);
                            f32 v15 = At<f32>(a1, 0x8);
                            f32 t4 = v14 - v15;
                            f32 t5 = __builtin_fabsf(t4);
                            u32 t6 = (u32)((t5 < v3) ? t1 : 0x0u + 1);
                            u32 t7 = (u32)((!(t5 < v3)) ? (u32)l0 : 0x0u + 1);
                            if (t6 == 0x1u) {
                                u64 v16 = At<u64>((void*)l1, 0x188);
                                if (v16 != 0) {
                                    u64 nl0 = (u64)t7;
                                    u64 nl1 = v16;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    u32 t8 = (u32)(t7 & 0x1u);
                                    m0 = t8;
                                    break;
                                }
                            } else {
                                m0 = 0x0;
                                break;
                            }
                        } else {
                            u64 v17 = At<u64>((void*)l1, 0x188);
                            if (v17 != 0) {
                                l1 = v17;
                                continue;
                            } else {
                                u32 t9 = (u32)((u32)l0 & 0x1u);
                                m0 = t9;
                                break;
                            }
                        }
                    }
                } else {
                    if (v5 != 0) {
                        u64 v18 = At<u64>((void*)l1, 0x188);
                        if (v18 != 0) {
                            l1 = v18;
                            continue;
                        } else {
                            u32 t10 = (u32)((u32)l0 & 0x1u);
                            m0 = t10;
                            break;
                        }
                    } else {
                        u64 v19 = At<u64>((void*)l1, 0xE0);
                        if (v19 == 0) {
                            u64 v20 = At<u64>((void*)l1, 0x188);
                            if (v20 != 0) {
                                l1 = v20;
                                continue;
                            } else {
                                u32 t11 = (u32)((u32)l0 & 0x1u);
                                m0 = t11;
                                break;
                            }
                        } else {
                            u64 v21 = At<u64>((void*)l1, 0x20);
                            At<u32>(frame, 0x10) = 0x0;
                            At<u64>(frame, 0x8) = 0x0;
                            u64 v22 = At<u64>((void*)v21, 0x38);
                            Fn_memcpy((frame + 0x18), v22, 0x30);
                            u32 v23 = At<u32>((void*)v22, 0x38);
                            u64 v24 = At<u64>((void*)v22, 0x30);
                            At<u64>(frame, 0x54) = 0x0;
                            At<u32>(frame, 0x5C) = 0x0;
                            At<u64>(frame, 0x48) = v24;
                            At<u32>(frame, 0x50) = v23;
                            Fn_71000931D0((frame + 0x18), v19, a1, (frame + 0x8));
                            f32 v25 = At<f32>(frame, 0x8);
                            f32 v26 = At<f32>(a1, 0x0);
                            f32 t12 = __builtin_fabsf(v25 - v26);
                            if (t12 < v3) {
                                f32 v27 = At<f32>(frame, 0x10);
                                f32 v28 = At<f32>(a1, 0x8);
                                f32 t13 = v27 - v28;
                                f32 t14 = __builtin_fabsf(t13);
                                u32 t15 = (u32)((t14 < v3) ? t1 : 0x0u + 1);
                                u32 t16 = (u32)((!(t14 < v3)) ? (u32)l0 : 0x0u + 1);
                                if (t15 == 0x1u) {
                                    u64 v29 = At<u64>((void*)l1, 0x188);
                                    if (v29 != 0) {
                                        u64 nl0 = (u64)t16;
                                        u64 nl1 = v29;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        u32 t17 = (u32)(t16 & 0x1u);
                                        m0 = t17;
                                        break;
                                    }
                                } else {
                                    m0 = 0x0;
                                    break;
                                }
                            } else {
                                u64 v30 = At<u64>((void*)l1, 0x188);
                                if (v30 != 0) {
                                    l1 = v30;
                                    continue;
                                } else {
                                    u32 t18 = (u32)((u32)l0 & 0x1u);
                                    m0 = t18;
                                    break;
                                }
                            }
                        }
                    }
                }
            }
            m5 = m0;
        }
        m9 = (u64)m5;
    }
    return m9;
}
