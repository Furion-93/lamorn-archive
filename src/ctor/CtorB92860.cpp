// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710004B274(u64, u32, u64, void*, void*) __asm__("Fn_710004B274");
void Fn_memset(void*, int, u32) __asm__("memset");

struct ObjB92860 {
    u8 mPad0[0x60];
    u32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    u64 mUnk68;  // 0x68
};

u64 InitB92860(ObjB92860* self, u8* a1, u64 a2, u8* a3, f32 f0);

// 0x7100B92860
u64 InitB92860(ObjB92860* self, u8* a1, u64 a2, u8* a3, f32 f0) {
    alignas(16) u8 frame[0x280];
    u64 v0 = (u64)(s32)self->mUnk60;
    u64 m47;
    if ((u32)v0 == 0) {
        m47 = (u64)(u64)self;
    } else {
        u64 v1 = self->mUnk68;
        u64 t0 = (u64)(v1 + (v0 << 2));
        At<void*>(frame, 0x8) = (frame + 0x178);
        At<void*>(frame, 0x10) = (frame + 0x38);
        u64 m45;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v1;
        for (;;) {
            u32 v2 = At<u32>((void*)l2, 0x0);
            u64 t1 = (u64)((u64)v2 & 0xFFFFFFull);
            u32 v3 = At<u32>(a1, 0x10);
            u64 m43;
            if ((u32)t1 >= v3) {
                m43 = l1;
            } else {
                u64 v4 = At<u64>(a1, 0x18);
                u64 t2 = (u64)(t1 << 4);
                u64 t3 = (u64)((u8*)v4) + t2;
                u64 v5 = At<u64>((void*)t3, 0x0);
                u64 m41;
                if (v5 == 0) {
                    m41 = l1;
                } else {
                    u32 v6 = At<u32>((void*)v5, 0x28);
                    u64 m39;
                    if (v6 != v2) {
                        m39 = l1;
                    } else {
                        u64 v7 = At<u64>((void*)v5, 0x38);
                        u64 v8 = At<u64>((void*)v7, 0xF0);
                        u32 v9 = (u32)At<u16>((void*)v8, 0x0);
                        u64 m37;
                        if (((v9 >> 12) & 1) == 0) {
                            m37 = l1;
                        } else {
                            At<u32>(frame, 0x18) = 0xFFFFFFFE;
                            Fn_memset((frame + 0x20), 0x0, 0x1F8);
                            u64 v10 = At<u64>(a3, 0x18);
                            if (!(v10 == 0)) {
                                u32 v11 = (u32)At<u16>((void*)v10, 0x1C);
                                if (v11 == 0) {
                                    u32 v12 = (u32)At<u16>((void*)v10, 0x1E);
                                    if (v12 != 0) {
                                        u32 v13 = At<u32>((void*)v10, 0x0);
                                        At<u32>(frame, 0x18) = v13;
                                        u32 v14 = At<u32>((void*)v10, 0x18);
                                        u64 v15 = At<u64>((void*)v10, 0x8);
                                        u64 v16 = At<u64>((void*)v10, 0x10);
                                        At<u32>(frame, 0x30) = v14;
                                        At<u64>(frame, 0x20) = v15;
                                        At<u64>(frame, 0x28) = v16;
                                        if (!(v11 == 0)) {
                                            u32 m0;
                                            u64 l3 = 0x2C;
                                            u64 l4 = 0x20;
                                            for (;;) {
                                                u64 t4 = (u64)(v10 + l4);
                                                u64 t5 = (u64)((u64)(u64)((frame + 0x18)) + l4);
                                                u64 v17 = At<u64>((void*)t4, 0x0);
                                                u64 v18 = At<u64>((void*)t4, 0x8);
                                                At<u64>((void*)t5, 0x0) = v17;
                                                At<u64>((void*)t5, 0x8) = v18;
                                                u64 t6 = (u64)(l3 << 3);
                                                u64 t7 = (u64)((u8*)v10) + t6;
                                                u64 v19 = At<u64>((void*)t7, 0x0);
                                                u64 t8 = (u64)((frame + 0x18)) + t6;
                                                At<u64>((void*)t8, 0x0) = v19;
                                                u32 v20 = (u32)At<u16>((void*)v10, 0x1C);
                                                if ((u64)(u64)((u8*)l3 - 0x2B) < (u64)v20) {
                                                    u64 nl3 = (u64)(u64)(u8*)l3 + 0x1;
                                                    u64 nl4 = (u64)(u64)(u8*)l4 + 0x10;
                                                    l3 = nl3;
                                                    l4 = nl4;
                                                    continue;
                                                } else {
                                                    m0 = v20;
                                                    break;
                                                }
                                            }
                                            At<u16>(frame, 0x34) = (u16)m0;
                                        }
                                        u32 v21 = (u32)At<u16>((void*)v10, 0x1E);
                                        if (!(v21 == 0)) {
                                            u32 t9 = (u32)(0x14u - v21);
                                            u64 l5 = (u64)t9;
                                            for (;;) {
                                                u64 t10 = (u64)((u64)(u64)((u8*)v10 + 0x20) + ((u64)(u32)(u32)l5 << 4));
                                                u64 v22 = At<u64>(frame, 0x10);
                                                u64 t11 = (u64)(v22 + ((u64)(u32)(u32)l5 << 4));
                                                u64 v23 = At<u64>((void*)t10, 0x0);
                                                u64 v24 = At<u64>((void*)t10, 0x8);
                                                At<u64>((void*)t11, 0x0) = v23;
                                                At<u64>((void*)t11, 0x8) = v24;
                                                u64 v25 = At<u64>(frame, 0x8);
                                                u64 t12 = (u64)((u8*)v10 + 0x160) + ((u64)(u32)(u32)l5 << 3);
                                                u64 v26 = At<u64>((void*)t12, 0x0);
                                                u64 t13 = (u64)((u8*)v25) + ((u64)(u32)(u32)l5 << 3);
                                                At<u64>((void*)t13, 0x0) = v26;
                                                u32 t14 = (u32)((u32)l5 + 0x1u);
                                                if (t14 != 0x14u) {
                                                    l5 = (u64)t14;
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u32 v27 = (u32)At<u16>((void*)v10, 0x1E);
                                            At<u16>(frame, 0x36) = (u16)v27;
                                        }
                                    }
                                } else {
                                    u32 v28 = At<u32>((void*)v10, 0x0);
                                    At<u32>(frame, 0x18) = v28;
                                    u32 v29 = At<u32>((void*)v10, 0x18);
                                    u64 v30 = At<u64>((void*)v10, 0x8);
                                    u64 v31 = At<u64>((void*)v10, 0x10);
                                    At<u32>(frame, 0x30) = v29;
                                    At<u64>(frame, 0x20) = v30;
                                    At<u64>(frame, 0x28) = v31;
                                    if (!(v11 == 0)) {
                                        u32 m18;
                                        u64 l6 = 0x2C;
                                        u64 l7 = 0x20;
                                        for (;;) {
                                            u64 t15 = (u64)(v10 + l7);
                                            u64 t16 = (u64)((u64)(u64)((frame + 0x18)) + l7);
                                            u64 v32 = At<u64>((void*)t15, 0x0);
                                            u64 v33 = At<u64>((void*)t15, 0x8);
                                            At<u64>((void*)t16, 0x0) = v32;
                                            At<u64>((void*)t16, 0x8) = v33;
                                            u64 t17 = (u64)(l6 << 3);
                                            u64 t18 = (u64)((u8*)v10) + t17;
                                            u64 v34 = At<u64>((void*)t18, 0x0);
                                            u64 t19 = (u64)((frame + 0x18)) + t17;
                                            At<u64>((void*)t19, 0x0) = v34;
                                            u32 v35 = (u32)At<u16>((void*)v10, 0x1C);
                                            if ((u64)(u64)((u8*)l6 - 0x2B) < (u64)v35) {
                                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                                u64 nl7 = (u64)(u64)(u8*)l7 + 0x10;
                                                l6 = nl6;
                                                l7 = nl7;
                                                continue;
                                            } else {
                                                m18 = v35;
                                                break;
                                            }
                                        }
                                        At<u16>(frame, 0x34) = (u16)m18;
                                    }
                                    u32 v36 = (u32)At<u16>((void*)v10, 0x1E);
                                    if (!(v36 == 0)) {
                                        u32 t20 = (u32)(0x14u - v36);
                                        u64 l8 = (u64)t20;
                                        for (;;) {
                                            u64 t21 = (u64)((u64)(u64)((u8*)v10 + 0x20) + ((u64)(u32)(u32)l8 << 4));
                                            u64 v37 = At<u64>(frame, 0x10);
                                            u64 t22 = (u64)(v37 + ((u64)(u32)(u32)l8 << 4));
                                            u64 v38 = At<u64>((void*)t21, 0x0);
                                            u64 v39 = At<u64>((void*)t21, 0x8);
                                            At<u64>((void*)t22, 0x0) = v38;
                                            At<u64>((void*)t22, 0x8) = v39;
                                            u64 v40 = At<u64>(frame, 0x8);
                                            u64 t23 = (u64)((u8*)v10 + 0x160) + ((u64)(u32)(u32)l8 << 3);
                                            u64 v41 = At<u64>((void*)t23, 0x0);
                                            u64 t24 = (u64)((u8*)v40) + ((u64)(u32)(u32)l8 << 3);
                                            At<u64>((void*)t24, 0x0) = v41;
                                            u32 t25 = (u32)((u32)l8 + 0x1u);
                                            if (t25 != 0x14u) {
                                                l8 = (u64)t25;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                        u32 v42 = (u32)At<u16>((void*)v10, 0x1E);
                                        At<u16>(frame, 0x36) = (u16)v42;
                                    }
                                }
                            }
                            u64 r1 = Fn_710004B274(v5, 0x0, a2, a3, (frame + 0x18));
                            m37 = r1;
                        }
                        m39 = m37;
                    }
                    m41 = m39;
                }
                m43 = m41;
            }
            if ((u64)(u64)((u8*)l2 + 0x4) == t0) {
                m45 = m43;
                break;
            } else {
                u64 nl1 = m43;
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                l1 = nl1;
                l2 = nl2;
                continue;
            }
        }
        m47 = m45;
    }
    return m47;
}
