// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct Obj1138E50 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
};

void* Init1138E50(Obj1138E50* self, u64 a1, u64 a2, u8* a3);

// 0x7101138E50
void* Init1138E50(Obj1138E50* self, u64 a1, u64 a2, u8* a3) {
    u32 v0 = At<u32>(a3, 0x0);
    void* m12;
    u64 m13;
    if (v0 == 0x1344B4AAu) {
        m12 = self;
        m13 = (u64)(u64)a3;
    } else {
        u64 v1 = self->mUnk08;
        u64 v2 = At<u64>((void*)v1, 0x20);
        u64 v3 = (u64)(s32)At<u32>((void*)v1, 0x18);
        u64 t0 = (u64)(v2 + (u64)(s64)(s32)(u32)v3 * (u64)(s64)(s32)0x120u);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;
            if (v2 != t0) {
                m0 = v2;
            } else {
                m0 = (u64)(u64)a3;
            }
            m11 = m0;
        } else {
            u64 m9;
            u64 l0 = v2;
            for (;;) {
                u32 v4 = At<u32>((void*)l0, 0x0);
                if (v4 == v0) {
                    if (l0 != t0) {
                        m9 = l0;
                        break;
                    } else {
                        m9 = (u64)(u64)a3;
                        break;
                    }
                } else {
                    u64 v5 = (u64)(s32)At<u32>((void*)l0, 0x18);
                    u64 v6 = At<u64>((void*)l0, 0xB8);
                    u64 m7;
                    if ((s32)(u32)v5 < (s32)0x1u) {
                        m7 = v6;
                    } else {
                        u64 t1 = (u64)(v5 & 0x3FFFFFFFFFFFFFFFull);
                        u64 m2;
                        u64 l1 = v6;
                        u64 l2 = t1;
                        for (;;) {
                            u64 t2 = (u64)(l2 >> 1);
                            u64 t3 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l2 >> 1));
                            u64 t4 = (u64)(l2 + t3);
                            u64 t5 = (u64)&((f32*)(l1))[t2];
                            u32 v7 = At<u32>((void*)t5, 0x0);
                            u64 t6 = (u64)((v7 < v0) ? t4 : t2);
                            u64 t7 = (u64)((v7 < v0) ? (u64)(u64)((u8*)t5 + 0x4) : l1);
                            if ((s64)t6 > (s64)0x0ull) {
                                u64 nl1 = t7;
                                u64 nl2 = t6;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m2 = t7;
                                break;
                            }
                        }
                        m7 = m2;
                    }
                    u64 t8 = (u64)(v6 + (v5 << 2));
                    if (t8 == m7) {
                        if ((u64)(u64)((u8*)l0 + 0x120) != t0) {
                            l0 = (u64)(u64)(u8*)l0 + 0x120;
                            continue;
                        } else {
                            m9 = (u64)(u64)a3;
                            break;
                        }
                    } else {
                        u32 v8 = At<u32>((void*)m7, 0x0);
                        if (v8 <= v0) {
                            u64 v9 = At<u64>((void*)l0, 0x100);
                            if (v9 == 0) {
                                if ((u64)(u64)((u8*)l0 + 0x120) != t0) {
                                    l0 = (u64)(u64)(u8*)l0 + 0x120;
                                    continue;
                                } else {
                                    m9 = (u64)(u64)a3;
                                    break;
                                }
                            } else {
                                u64 t9 = (u64)(m7 - v6);
                                u64 t10 = (u64)((s64)t9 >> 2);
                                u64 t11 = (u64)((u8*)v9) + t10;
                                u32 v10 = (u32)At<u8>((void*)t11, 0x0);
                                if (v10 == 0) {
                                    if ((u64)(u64)((u8*)l0 + 0x120) != t0) {
                                        l0 = (u64)(u64)(u8*)l0 + 0x120;
                                        continue;
                                    } else {
                                        m9 = (u64)(u64)a3;
                                        break;
                                    }
                                } else {
                                    if (l0 != t0) {
                                        m9 = l0;
                                        break;
                                    } else {
                                        m9 = (u64)(u64)a3;
                                        break;
                                    }
                                }
                            }
                        } else {
                            if ((u64)(u64)((u8*)l0 + 0x120) != t0) {
                                l0 = (u64)(u64)(u8*)l0 + 0x120;
                                continue;
                            } else {
                                m9 = (u64)(u64)a3;
                                break;
                            }
                        }
                    }
                }
            }
            m11 = m9;
        }
        m12 = self;
        m13 = m11;
    }
    if (v0 == 0x1344B4AAu) {
        return m12;
    } else {
        u64 v11 = At<u64>((void*)m12, 0x30);
        u64 v12 = (u64)(s32)At<u32>((void*)m12, 0x28);
        if ((u32)v12 == 0) {
            u64 t12 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x18u);
            if (v11 == t12) {
                return m12;
            } else {
                u32 v13 = At<u32>((void*)v11, 0x14);
                u32 t13 = (u32)(((s32)v13 < (s32)0x1u) ? v13 : 0x0u + 1);
                u32 t14 = (u32)(v13 - t13);
                At<u32>((void*)v11, 0x14) = t14;
                return m12;
            }
        } else {
            u32 v14 = At<u32>((void*)m13, 0x0);
            u64 t15 = (u64)(v12 + (v12 << 1));
            u64 t16 = (u64)(t15 << 3);
            u64 l3 = t16;
            u64 l4 = v11;
            for (;;) {
                u32 v15 = At<u32>((void*)l4, 0x0);
                if (v15 == v14) {
                    u64 t17 = (u64)(v11 + (u64)(s64)(s32)(u32)v12 * (u64)(s64)(s32)0x18u);
                    if (l4 == t17) {
                        return m12;
                    } else {
                        u32 v16 = At<u32>((void*)l4, 0x14);
                        u32 t18 = (u32)(((s32)v16 < (s32)0x1u) ? v16 : 0x0u + 1);
                        u32 t19 = (u32)(v16 - t18);
                        At<u32>((void*)l4, 0x14) = t19;
                        return m12;
                    }
                } else {
                    u64 t20 = (u64)(l3 - 0x18ull);
                    if (l3 != 0x18ull) {
                        u64 nl3 = t20;
                        u64 nl4 = (u64)(u64)(u8*)l4 + 0x18;
                        l3 = nl3;
                        l4 = nl4;
                        continue;
                    } else {
                        return m12;
                    }
                }
            }
        }
    }
}
