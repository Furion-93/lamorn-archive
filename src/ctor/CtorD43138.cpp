// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_BucketsB41080_LargestBlock(void*) __asm__("_ZNK13BucketsB4108012LargestBlockEv");
u64 Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct ObjD43138 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u8 mPad40[0xC0];
    u64 mUnk100;  // 0x100
    u32 mUnk108;  // 0x108
    u8 mPad10C[0x4];
    u64 mUnk110;  // 0x110
    u32 mUnk118;  // 0x118
    u32 mUnk11C;  // 0x11C
    u64 mUnk120;  // 0x120
    u32 mUnk128;  // 0x128
    u32 mUnk12C;  // 0x12C
    u64 mUnk130;  // 0x130
    u32 mUnk138;  // 0x138
    u32 mUnk13C;  // 0x13C
};

struct RetD43138 {
    u8 mPad0[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mPad24[0x4];
};

RetD43138 InitD43138(ObjD43138* self, u32 a1);

// 0x7100D43138
RetD43138 InitD43138(ObjD43138* self, u32 a1) {
    alignas(16) u8 frame[0x30];
    RetD43138 ret;
    u64 r0 = Fn_memcpy(&ret, (u8*)self + 0xE8, 0x58);
    u32 t0 = (u32)((u32)a1 & 0xFFu);
    if ((((u32)a1 >> 0) & 1) != 0) {
        u64 v0 = self->mUnk100;
        self->mUnk11C = 0x0;
        self->mUnk110 = v0;
        u32 v1 = self->mUnk108;
        self->mUnk118 = v1;
        if (((t0 >> 1) & 1) == 0) {
            if (((t0 >> 2) & 1) != 0) {
                u64 v2 = self->mUnk100;
                self->mUnk13C = 0x0;
                self->mUnk130 = v2;
                u32 v3 = self->mUnk108;
                self->mUnk138 = v3;
            }
        } else {
            u64 v4 = self->mUnk100;
            self->mUnk12C = 0x0;
            self->mUnk120 = v4;
            u32 v5 = self->mUnk108;
            self->mUnk128 = v5;
            if (!(((t0 >> 2) & 1) == 0)) {
                u64 v6 = self->mUnk100;
                self->mUnk13C = 0x0;
                self->mUnk130 = v6;
                u32 v7 = self->mUnk108;
                self->mUnk138 = v7;
            }
        }
    } else {
        if (((t0 >> 1) & 1) != 0) {
            u64 v8 = self->mUnk100;
            self->mUnk12C = 0x0;
            self->mUnk120 = v8;
            u32 v9 = self->mUnk108;
            self->mUnk128 = v9;
            if (!(((t0 >> 2) & 1) == 0)) {
                u64 v10 = self->mUnk100;
                self->mUnk13C = 0x0;
                self->mUnk130 = v10;
                u32 v11 = self->mUnk108;
                self->mUnk138 = v11;
            }
        } else {
            if (((t0 >> 2) & 1) != 0) {
                u64 v12 = self->mUnk100;
                self->mUnk13C = 0x0;
                self->mUnk130 = v12;
                u32 v13 = self->mUnk108;
                self->mUnk138 = v13;
            }
        }
    }
    u64 m91;
    if (((t0 >> 3) & 1) != 0) {
        At<void*>(frame, 0x18) = (u8*)self - 0x18;
        u64 r1 = Fn_BucketsB41080_LargestBlock((u8*)self - 0x18);
        u64 v14 = At<u64>(frame, 0x18);
        ret.mUnk10 = r1;
        if (((t0 >> 5) & 1) == 0) {
            if (((t0 >> 6) & 1) != 0) {
                u64 v15 = self->mUnk30;
                u64 v16 = self->mUnk38;
                u32 m10;
                if (v15 == v16) {
                    m10 = 0x0;
                } else {
                    u32 m7;
                    u64 l0 = 0x0;
                    u64 l1 = v15;
                    for (;;) {
                        u32 v17 = At<u32>((void*)l1, 0x0);
                        u32 t1 = (u32)(v17 & 0x1u);
                        u64 v18 = At<u64>((void*)l1, 0x8);
                        u32 t2 = (u32)(t1 + (u32)l0);
                        if (v18 != v16) {
                            u64 nl0 = (u64)t2;
                            u64 nl1 = v18;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            m7 = t2;
                            break;
                        }
                    }
                    m10 = m7;
                }
                ret.mUnk20 = m10;
            }
        } else {
            u64 v19 = ret.mUnk08;
            u64 m27;
            u64 l2 = 0x13;
            u64 l3 = 0x0;
            for (;;) {
                u64 t3 = (u64)(v14 + (l2 << 3));
                u64 v20 = At<u64>((void*)t3, 0x60);
                u64 m24;
                if (v20 == 0) {
                    m24 = l3;
                } else {
                    u64 m20;
                    u64 l4 = v20;
                    u64 l5 = l3;
                    for (;;) {
                        u64 v21 = At<u64>((void*)l4, 0x8);
                        u64 t4 = (u64)(v21 - l4);
                        u64 v22 = At<u64>((void*)l4, 0x18);
                        u64 t5 = (u64)((v21 == 0x0ull) ? 0x10ull : t4);
                        u64 t6 = (u64)(t5 + l5);
                        if (v22 != 0) {
                            u64 nl4 = v22;
                            u64 nl5 = t6;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            m20 = t6;
                            break;
                        }
                    }
                    m24 = m20;
                }
                if (l2 != 0) {
                    u64 nl2 = (u64)(u64)(u8*)l2 - 0x1;
                    u64 nl3 = m24;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    m27 = m24;
                    break;
                }
            }
            u64 t7 = (u64)(v19 - m27);
            ret.mUnk18 = t7;
            if (!(((t0 >> 6) & 1) == 0)) {
                u64 v23 = self->mUnk30;
                u64 v24 = self->mUnk38;
                u32 m31;
                if (v23 == v24) {
                    m31 = 0x0;
                } else {
                    u32 m28;
                    u64 l6 = 0x0;
                    u64 l7 = v23;
                    for (;;) {
                        u32 v25 = At<u32>((void*)l7, 0x0);
                        u32 t8 = (u32)(v25 & 0x1u);
                        u64 v26 = At<u64>((void*)l7, 0x8);
                        u32 t9 = (u32)(t8 + (u32)l6);
                        if (v26 != v24) {
                            u64 nl6 = (u64)t9;
                            u64 nl7 = v26;
                            l6 = nl6;
                            l7 = nl7;
                            continue;
                        } else {
                            m28 = t9;
                            break;
                        }
                    }
                    m31 = m28;
                }
                ret.mUnk20 = m31;
            }
        }
        m91 = r1;
    } else {
        if (((t0 >> 5) & 1) != 0) {
            u64 v27 = ret.mUnk08;
            u64 m57;
            u64 l8 = 0x13;
            u64 l9 = 0x0;
            for (;;) {
                u64 t10 = (u64)((u64)(u64)((u8*)self - 0x18) + (l8 << 3));
                u64 v28 = At<u64>((void*)t10, 0x60);
                u64 m54;
                if (v28 == 0) {
                    m54 = l9;
                } else {
                    u64 m50;
                    u64 l10 = v28;
                    u64 l11 = l9;
                    for (;;) {
                        u64 v29 = At<u64>((void*)l10, 0x8);
                        u64 t11 = (u64)(v29 - l10);
                        u64 v30 = At<u64>((void*)l10, 0x18);
                        u64 t12 = (u64)((v29 == 0x0ull) ? 0x10ull : t11);
                        u64 t13 = (u64)(t12 + l11);
                        if (v30 != 0) {
                            u64 nl10 = v30;
                            u64 nl11 = t13;
                            l10 = nl10;
                            l11 = nl11;
                            continue;
                        } else {
                            m50 = t13;
                            break;
                        }
                    }
                    m54 = m50;
                }
                if (l8 != 0) {
                    u64 nl8 = (u64)(u64)(u8*)l8 - 0x1;
                    u64 nl9 = m54;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m57 = m54;
                    break;
                }
            }
            u64 t14 = (u64)(v27 - m57);
            ret.mUnk18 = t14;
            if (!(((t0 >> 6) & 1) == 0)) {
                u64 v31 = self->mUnk30;
                u64 v32 = self->mUnk38;
                u32 m61;
                if (v31 == v32) {
                    m61 = 0x0;
                } else {
                    u32 m58;
                    u64 l12 = 0x0;
                    u64 l13 = v31;
                    for (;;) {
                        u32 v33 = At<u32>((void*)l13, 0x0);
                        u32 t15 = (u32)(v33 & 0x1u);
                        u64 v34 = At<u64>((void*)l13, 0x8);
                        u32 t16 = (u32)(t15 + (u32)l12);
                        if (v34 != v32) {
                            u64 nl12 = (u64)t16;
                            u64 nl13 = v34;
                            l12 = nl12;
                            l13 = nl13;
                            continue;
                        } else {
                            m58 = t16;
                            break;
                        }
                    }
                    m61 = m58;
                }
                ret.mUnk20 = m61;
            }
        } else {
            if (((t0 >> 6) & 1) != 0) {
                u64 v35 = self->mUnk30;
                u64 v36 = self->mUnk38;
                u32 m71;
                if (v35 == v36) {
                    m71 = 0x0;
                } else {
                    u32 m68;
                    u64 l14 = 0x0;
                    u64 l15 = v35;
                    for (;;) {
                        u32 v37 = At<u32>((void*)l15, 0x0);
                        u32 t17 = (u32)(v37 & 0x1u);
                        u64 v38 = At<u64>((void*)l15, 0x8);
                        u32 t18 = (u32)(t17 + (u32)l14);
                        if (v38 != v36) {
                            u64 nl14 = (u64)t18;
                            u64 nl15 = v38;
                            l14 = nl14;
                            l15 = nl15;
                            continue;
                        } else {
                            m68 = t18;
                            break;
                        }
                    }
                    m71 = m68;
                }
                ret.mUnk20 = m71;
            }
        }
        m91 = r0;
    }
    return ret;
}
