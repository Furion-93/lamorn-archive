// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100102B7C(void*, u64, void*) __asm__("Fn_7100102B7C");
void Fn_7100154054(u64, void*) __asm__("Fn_7100154054");

struct Obj583BBC {
    u8 mData[1];
};

u64 Init583BBC(Obj583BBC* self, u8* a1, f32 f0);

// 0x7100583BBC
u64 Init583BBC(Obj583BBC* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x30];
    alignas(8) u8 loc0[0x8];
    u32 v0 = At<u32>(a1, 0x10);
    u64 m50;
    if ((s32)v0 < (s32)0x1u) {
        m50 = (u64)(u64)self;
    } else {
        u64 m44;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = (u64)(u64)a1;
        u64 l3 = (u64)(u64)(u8*)self + 0x400;
        u64 l4 = 0xFFFFFFFFFFFFFFFF;
        u64 l5 = 0x0;
        for (;;) {
            u64 v1 = At<u64>((void*)l2, 0x18);
            u64 t0 = (u64)(l5 << 3);
            u64 v2 = (u64)(s32)At<u32>((void*)l1, 0x400);
            u64 t1 = (u64)((u8*)v1) + t0;
            u32 v3 = At<u32>((void*)t1, 0x0);
            u64 v4 = At<u64>((void*)l1, 0x408);
            u64 m6;
            if ((s32)(u32)v2 < (s32)0x1u) {
                m6 = v4;
            } else {
                u64 t2 = (u64)(v2 & 0x1FFFFFFFFFFFFFFFull);
                u64 m0;
                u64 l6 = v4;
                u64 l7 = t2;
                for (;;) {
                    u64 t3 = (u64)(l7 >> 1);
                    u64 t4 = (u64)(l4 ^ (l7 >> 1));
                    u64 t5 = (u64)(l7 + t4);
                    u64 t6 = (u64)&((u64*)(l6))[t3];
                    u32 v5 = At<u32>((void*)t6, 0x0);
                    u64 t7 = (u64)((v5 < v3) ? t5 : t3);
                    u64 t8 = (u64)((v5 < v3) ? (u64)(u64)((u8*)t6 + 0x8) : l6);
                    if ((s64)t7 > (s64)0x0ull) {
                        u64 nl6 = t8;
                        u64 nl7 = t7;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m0 = t8;
                        break;
                    }
                }
                m6 = m0;
            }
            u64 t9 = (u64)(v4 + (v2 << 3));
            u64 m40;
            u64 m43;
            u64 m39;
            u64 m41;
            u64 m42;
            if (m6 == t9) {
                m40 = l2;
                m43 = l5;
                m39 = l1;
                m41 = l3;
                m42 = l4;
            } else {
                u32 v6 = At<u32>((void*)m6, 0x0);
                u64 m35;
                u64 m38;
                u64 m34;
                u64 m36;
                u64 m37;
                if (v6 <= v3) {
                    At<u64>(frame, 0x8) = l2;
                    At<u64>(frame, 0x10) = l1;
                    At<u64>(frame, 0x18) = l3;
                    At<u32>(frame, 0x24) = v3;
                    At<u64>(loc0, 0x0) = l5;
                    u64 r0 = Fn_7100102B7C((u8*)l1 + 0x3F8, (u64)v3, (u8*)l1 + 0x18);
                    u64 v7 = At<u64>(loc0, 0x0);
                    u64 v8 = At<u64>(frame, 0x8);
                    u64 v9 = At<u64>(frame, 0x10);
                    u64 v10 = At<u64>(frame, 0x18);
                    u64 m31;
                    u64 m33;
                    u64 m30;
                    u64 m32;
                    if (r0 == 0) {
                        m31 = v8;
                        m33 = v7;
                        m30 = v9;
                        m32 = v10;
                    } else {
                        u64 v11 = (u64)(s32)At<u32>((void*)v9, 0x400);
                        u64 v12 = At<u64>((void*)v9, 0x408);
                        u64 m13;
                        if ((s32)(u32)v11 < (s32)0x1u) {
                            m13 = v12;
                        } else {
                            u64 t10 = (u64)(v11 & 0x1FFFFFFFFFFFFFFFull);
                            u64 m7;
                            u64 l8 = v12;
                            u64 l9 = t10;
                            for (;;) {
                                u64 t11 = (u64)(l9 >> 1);
                                u64 t12 = (u64)(l8 + (t11 << 3));
                                u64 t13 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l9 >> 1));
                                u32 v13 = At<u32>((void*)t12, 0x0);
                                u64 t14 = (u64)(l9 + t13);
                                u32 v14 = At<u32>(frame, 0x24);
                                u64 t15 = (u64)((v13 < v14) ? t14 : t11);
                                u64 t16 = (u64)((v13 < v14) ? (u64)(u64)((u8*)t12 + 0x8) : l8);
                                if ((s64)t15 > (s64)0x0ull) {
                                    u64 nl8 = t16;
                                    u64 nl9 = t15;
                                    l8 = nl8;
                                    l9 = nl9;
                                    continue;
                                } else {
                                    m7 = t16;
                                    break;
                                }
                            }
                            m13 = m7;
                        }
                        f32 v15 = At<f32>((void*)r0, 0x8);
                        u64 t17 = (u64)(v12 + (v11 << 3));
                        u64 m27;
                        u64 m29;
                        u64 m26;
                        u64 m28;
                        if ((u8*)m13 == (u8*)t17) {
                            u64 v16 = At<u64>(frame, 0x8);
                            u64 v17 = At<u64>(frame, 0x10);
                            u64 v18 = At<u64>(frame, 0x18);
                            u32 v19 = At<u32>(frame, 0x24);
                            u64 v20 = At<u64>(loc0, 0x0);
                            u32 v21 = (u32)At<u8>((void*)v17, 0x420);
                            u64 m15;
                            u64 m17;
                            u64 m14;
                            u64 m16;
                            if (v21 != 0) {
                                m15 = v16;
                                m17 = v20;
                                m14 = v17;
                                m16 = v18;
                            } else {
                                u64 v22 = At<u64>(frame, 0x18);
                                At<u32>(frame, 0x28) = v19;
                                At<f32>(frame, 0x2C) = v15;
                                Fn_7100154054(v22, (frame + 0x28));
                                u64 v23 = At<u64>(loc0, 0x0);
                                u64 v24 = At<u64>(frame, 0x8);
                                u64 v25 = At<u64>(frame, 0x10);
                                u64 v26 = At<u64>(frame, 0x18);
                                m15 = v24;
                                m17 = v23;
                                m14 = v25;
                                m16 = v26;
                            }
                            m27 = m15;
                            m29 = m17;
                            m26 = m14;
                            m28 = m16;
                        } else {
                            u32 v27 = At<u32>((void*)m13, 0x0);
                            u32 v28 = At<u32>(frame, 0x24);
                            u64 m23;
                            u64 m25;
                            u64 m22;
                            u64 m24;
                            if (v27 <= v28) {
                                At<f32>((void*)m13, 0x4) = v15;
                                u64 v29 = At<u64>(frame, 0x8);
                                u64 v30 = At<u64>(frame, 0x10);
                                u64 v31 = At<u64>(frame, 0x18);
                                u64 v32 = At<u64>(loc0, 0x0);
                                m23 = v29;
                                m25 = v32;
                                m22 = v30;
                                m24 = v31;
                            } else {
                                u64 v33 = At<u64>(frame, 0x8);
                                u64 v34 = At<u64>(frame, 0x10);
                                u64 v35 = At<u64>(frame, 0x18);
                                u32 v36 = At<u32>(frame, 0x24);
                                u64 v37 = At<u64>(loc0, 0x0);
                                u32 v38 = (u32)At<u8>((void*)v34, 0x420);
                                u64 m19;
                                u64 m21;
                                u64 m18;
                                u64 m20;
                                if (v38 != 0) {
                                    m19 = v33;
                                    m21 = v37;
                                    m18 = v34;
                                    m20 = v35;
                                } else {
                                    u64 v39 = At<u64>(frame, 0x18);
                                    At<u32>(frame, 0x28) = v36;
                                    At<f32>(frame, 0x2C) = v15;
                                    Fn_7100154054(v39, (frame + 0x28));
                                    u64 v40 = At<u64>(loc0, 0x0);
                                    u64 v41 = At<u64>(frame, 0x8);
                                    u64 v42 = At<u64>(frame, 0x10);
                                    u64 v43 = At<u64>(frame, 0x18);
                                    m19 = v41;
                                    m21 = v40;
                                    m18 = v42;
                                    m20 = v43;
                                }
                                m23 = m19;
                                m25 = m21;
                                m22 = m18;
                                m24 = m20;
                            }
                            m27 = m23;
                            m29 = m25;
                            m26 = m22;
                            m28 = m24;
                        }
                        m31 = m27;
                        m33 = m29;
                        m30 = m26;
                        m32 = m28;
                    }
                    m35 = m31;
                    m38 = m33;
                    m34 = m30;
                    m36 = m32;
                    m37 = 0xFFFFFFFFFFFFFFFF;
                } else {
                    m35 = l2;
                    m38 = l5;
                    m34 = l1;
                    m36 = l3;
                    m37 = l4;
                }
                m40 = m35;
                m43 = m38;
                m39 = m34;
                m41 = m36;
                m42 = m37;
            }
            u64 v44 = (u64)(s32)At<u32>((void*)m40, 0x10);
            if ((s64)(u64)(u64)((u8*)m43 + 0x1) < (s64)v44) {
                u64 nl1 = m39;
                u64 nl2 = m40;
                u64 nl3 = m41;
                u64 nl4 = m42;
                u64 nl5 = (u64)(u64)(u8*)m43 + 0x1;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m44 = m39;
                break;
            }
        }
        m50 = m44;
    }
    return m50;
}
