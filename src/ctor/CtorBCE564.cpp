// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100230558(void*) __asm__("Fn_7100230558");
u64 Fn_71007CAB64(void*, u64) __asm__("Fn_71007CAB64");
u64 Fn_GetEF5CD0(u64, f32, f32) __asm__("_Z9GetEF5CD0P9ObjEF5CD0ff");

struct ObjBCE564 {
    u8 mPad0[0x8];
    u32 mUnk08;  // 0x08
    u8 mPadC[0x4];
    u64 mUnk10;  // 0x10
};

u64 InitBCE564(ObjBCE564* self, u64 a1, u8* a2);

// 0x7100BCE564
u64 InitBCE564(ObjBCE564* self, u64 a1, u8* a2) {
    alignas(16) u8 frame[0x30];
    u64 v0 = At<u64>(a2, 0x0);
    if (v0 == 0) {
        return 0x0;
    } else {
        u32 v1 = At<u32>((void*)v0, 0x8);
        if (v1 != 0x4449046Fu) {
            if (v1 != 0xE2F1AF13u) {
                At<void*>(frame, 0x8) = self;
                u64 m13;
                if (v1 != 0x53FD8A8u) {
                    m13 = 0x0;
                } else {
                    u64 r0 = Fn_7100230558(a2);
                    u64 m7;
                    if (r0 == 0) {
                        m7 = r0;
                    } else {
                        u64 v2 = At<u64>(frame, 0x8);
                        u32 v3 = At<u32>((void*)r0, 0xC);
                        u64 r1 = Fn_71007CAB64((u8*)v2 + 0x8, (u64)v3);
                        u64 v4 = At<u64>((void*)v2, 0x10);
                        u64 v5 = (u64)(s32)At<u32>((void*)v2, 0x8);
                        u64 t0 = (u64)(v4 + (v5 << 3));
                        u32 m0;
                        if (t0 == r1) {
                            m0 = 0x0;
                        } else {
                            u32 v6 = At<u32>((void*)r1, 0x4);
                            u32 v7 = At<u32>((void*)r0, 0x10);
                            u32 t1 = (u32)((v6 == v7) ? 1 : 0);
                            m0 = t1;
                        }
                        m7 = (u64)m0;
                    }
                    m13 = m7;
                }
                return m13;
            } else {
                u64 v8 = self->mUnk10;
                u64 v9 = (u64)(s32)self->mUnk08;
                u32 v10 = At<u32>((void*)v0, 0xC);
                u64 t2 = (u64)(v8 + (v9 << 3));
                u64 m22;
                if ((s32)(u32)v9 < (s32)0x1u) {
                    m22 = v8;
                } else {
                    u64 t3 = (u64)(v9 & 0x1FFFFFFFFFFFFFFFull);
                    u64 m16;
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = v8;
                    u64 l2 = t3;
                    for (;;) {
                        u64 t4 = (u64)(l2 >> 1);
                        u64 t5 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                        u64 t7 = (u64)(l1 + (t4 << 3));
                        u32 v11 = At<u32>((void*)t7, 0x0);
                        u64 t8 = (u64)(t4);
                        if ((v11 < v10))  // cold
                            t8 = (u64)((u64)((u64)(l2 + t5)));  // cold
                        u64 t9 = (u64)((v11 < v10) ? (u64)(u64)((u8*)t7 + 0x8) : l1);
                        if ((s64)t8 > (s64)0x0ull) {
                            u64 nl0 = t5;
                            u64 nl1 = t9;
                            u64 nl2 = t8;
                            l0 = nl0;
                            l1 = nl1;
                            l2 = nl2;
                            continue;
                        } else {
                            m16 = t9;
                            break;
                        }
                    }
                    m22 = m16;
                }
                if (m22 == t2) {
                    return 0x0;
                } else {
                    u32 v12 = At<u32>((void*)m22, 0x0);
                    if (v12 > v10) {
                        return 0x0;
                    } else {
                        u32 v13 = At<u32>((void*)v0, 0x14);
                        u64 m31;
                        if ((s32)(u32)v9 < (s32)0x1u) {
                            m31 = v8;
                        } else {
                            u64 t10 = (u64)(v9 & 0x1FFFFFFFFFFFFFFFull);
                            u64 m28;
                            u64 l3 = t10;
                            u64 l4 = v8;
                            for (;;) {
                                u64 t11 = (u64)(l3 >> 1);
                                u64 t12 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l3 >> 1));
                                u64 t14 = (u64)(l4 + (t11 << 3));
                                u32 v14 = At<u32>((void*)t14, 0x0);
                                u64 t15 = (u64)(t11);
                                if ((v14 < v13))  // cold
                                    t15 = (u64)((u64)((u64)(l3 + t12)));  // cold
                                u64 t16 = (u64)((v14 < v13) ? (u64)(u64)((u8*)t14 + 0x8) : l4);
                                if ((s64)t15 > (s64)0x0ull) {
                                    u64 nl3 = t15;
                                    u64 nl4 = t16;
                                    l3 = nl3;
                                    l4 = nl4;
                                    continue;
                                } else {
                                    m28 = t16;
                                    break;
                                }
                            }
                            m31 = m28;
                        }
                        if (m31 == t2) {
                            return 0x0;
                        } else {
                            u32 v15 = At<u32>((void*)m31, 0x0);
                            if (v15 > v13) {
                                return 0x0;
                            } else {
                                f32 v16 = At<f32>((void*)m22, 0x4);
                                f32 v17 = At<f32>((void*)m31, 0x4);
                                u32 v18 = At<u32>((void*)v0, 0x10);
                                return Fn_GetEF5CD0((u64)v18, v16, v17);
                            }
                        }
                    }
                }
            }
        } else {
            u64 v19 = self->mUnk10;
            u64 v20 = (u64)(s32)self->mUnk08;
            u64 t17 = (u64)(v19 + (v20 << 3));
            u32 v21 = At<u32>((void*)v0, 0xC);
            u64 m39;
            if ((s32)(u32)v20 < (s32)0x1u) {
                m39 = v19;
            } else {
                u64 t18 = (u64)(v20 & 0x1FFFFFFFFFFFFFFFull);
                u64 m37;
                u64 l5 = t18;
                u64 l6 = v19;
                for (;;) {
                    u64 t19 = (u64)(l5 >> 1);
                    u64 t20 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l5 >> 1));
                    u64 t22 = (u64)(l6 + (t19 << 3));
                    u32 v22 = At<u32>((void*)t22, 0x0);
                    u64 t23 = (u64)(t19);
                    if ((v22 < v21))  // cold
                        t23 = (u64)((u64)((u64)(l5 + t20)));  // cold
                    u64 t24 = (u64)((v22 < v21) ? (u64)(u64)((u8*)t22 + 0x8) : l6);
                    if ((s64)t23 > (s64)0x0ull) {
                        u64 nl5 = t23;
                        u64 nl6 = t24;
                        l5 = nl5;
                        l6 = nl6;
                        continue;
                    } else {
                        m37 = t24;
                        break;
                    }
                }
                m39 = m37;
            }
            if (m39 == t17) {
                return 0x0;
            } else {
                u32 v23 = At<u32>((void*)m39, 0x0);
                if (v23 <= v21) {
                    f32 v24 = At<f32>((void*)m39, 0x4);
                    f32 v25 = At<f32>((void*)v0, 0x14);
                    u32 v26 = At<u32>((void*)v0, 0x10);
                    return Fn_GetEF5CD0((u64)v26, v24, v25);
                } else {
                    return 0x0;
                }
            }
        }
    }
}
