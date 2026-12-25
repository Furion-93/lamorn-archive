// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710017316C(void*) __asm__("Fn_710017316C");
Pair2 Fn_710026DFF8(void*, u64) __asm__("Fn_710026DFF8");
Pair2 Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
u32 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
Pair2 Fn_Init554F50(void*, u64, void*, u64, f32, f32, f32) __asm__("_Z10Init554F50P9Obj554F50Phmmfff");

struct Obj554C38 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    f32 mUnk58;  // 0x58
};

void Fn_7100554C38(Obj554C38* self, u8* a1, u64 a2, u64 a3, u64 a4) __asm__("Fn_7100554C38");

// 0x7100554C38
void Fn_7100554C38(Obj554C38* self, u8* a1, u64 a2, u64 a3, u64 a4) {
    alignas(4) u8 loc4[0x13C];
    u64 v0 = self->mUnk40;
    if (!((v0 != 0x0ull) ? (u32)((u32)a2 + 0x1u) == 0 : 1)) {
        u64 t0 = (u64)((u64)a2 & 0x1FFFFull);
        u64 t2 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t0];
        u64 v1 = At<u64>((void*)t2, 0x0);
        if (!(v1 == 0)) {
            u32 v2 = At<u32>((void*)v1, 0x18);
            if (!(v2 != (u32)a2)) {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                if (!(t3 != 0x2u)) {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v1, 0x20);
                    u64 v6 = At<u64>((void*)v4, 0x18);
                    u32 r0 = ((u32 (*)(u64))v6)(v1);
                    u64 m0;
                    if (r0 != 0x3F069BE4u) {
                        m0 = 0x0;
                    } else {
                        m0 = v1;
                    }
                    u64 v7 = self->mUnk30;
                    f32 v8 = self->mUnk58;
                    u64 v9 = self->mUnk40;
                    f32 v10 = At<f32>((void*)v7, 0x18);
                    u64 v11 = At<u64>((void*)v9, 0x0);
                    f32 t4 = v10 * v8;
                    u64 m2;
                    u64 m1;
                    if ((u64)a4 == 0) {
                        u64 v12 = At<u64>((void*)v11, 0x20);
                        m2 = v12;
                        m1 = a3;
                    } else {
                        u64 v13 = At<u64>((void*)v11, 0x18);
                        m2 = v13;
                        m1 = a4;
                    }
                    Floats3f r1 = ((Floats3f (*)(u64, void*, u64, u64, void*, f32, f32))m2)(v9, a1, m1, m0, self, t4, v8);
                    u64 v14 = At<u64>(a1, 0x6F02B8);
                    u64 m9;
                    u64 m8;
                    if (v14 == 0) {
                        Pair2 p2 = Fn_710017316C(a1);
                        u64 y2 = p2.y;
                        u64 v15 = At<u64>(a1, 0x6F02B8);
                        m9 = v15;
                        m8 = y2;
                    } else {
                        m9 = v14;
                        m8 = 0x0;
                    }
                    f32 v16 = At<f32>((void*)m9, 0x0);
                    At<u8>(loc4, 0x10) = 0x0;
                    u64 v17 = (u64)(s32)At<u32>((void*)v5, 0xC8);
                    At<u32>(loc4, 0xC) = 0x0;
                    At<u64>(loc4, 0x9C) = 0x0;
                    At<u64>(loc4, 0xA4) = 0x0;
                    At<void*>(loc4, 0xAC) = (loc4 + 0x18);
                    At<u32>(loc4, 0x14) = 0x0;
                    u64 m22;
                    if ((u32)v17 == 0) {
                        m22 = m8;
                    } else {
                        u64 v18 = At<u64>((void*)v5, 0xD0);
                        u64 t5 = (u64)(v17 << 2);
                        u64 m10;
                        u64 l0 = 0x0;
                        u64 l1 = v18;
                        u64 l2 = t5;
                        for (;;) {
                            u32 v19 = At<u32>((void*)l1, 0x0);
                            u64 t6 = (u64)((v19 == 0xFBBDACDu) ? l0 + 1 : l0);
                            u64 t7 = (u64)(l2 - 0x4ull);
                            if (l2 != 0x4ull) {
                                u64 nl0 = t6;
                                u64 nl1 = (u64)((u64)l1 + 0x4);
                                u64 nl2 = t7;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                m10 = t6;
                                break;
                            }
                        }
                        u64 m19;
                        if (m10 != 0) {
                            Pair2 p3 = Fn_710026E1E0((loc4 + 0xC), m10);
                            u64 y3 = p3.y;
                            u64 v20 = (u64)(s32)At<u32>((void*)v5, 0xA8);
                            u64 m16;
                            u8* e4 = (u8*)((u64)((u8*)0x0 + (v20) * 0x4));
                            if ((u8*)0x0 == e4) {
                                m16 = y3;
                            } else {
                                u64 m14;
                                u64 l3 = y3;
                                u8* l5 = (u8*)(0x0);
                                for (;;) {
                                    u64 v21 = At<u64>((void*)v5, 0xD0);
                                    u64 t8 = (u64)((u8*)v21) + (u64)l5;
                                    u32 v22 = At<u32>((void*)t8, 0x0);
                                    u64 m13;
                                    if (v22 == 0xFBBDACDu) {
                                        u64 v23 = At<u64>((void*)v5, 0xB0);
                                        u64 t9 = (u64)(v23 + (u64)l5);
                                        Pair2 p4 = Fn_710026DFF8((loc4 + 0xC), t9);
                                        u64 y4 = p4.y;
                                        m13 = y4;
                                    } else {
                                        m13 = l3;
                                    }
                                    u8* nl5 = l5 + 0x4;
                                    if (nl5 != e4) {
                                        u64 nl3 = m13;
                                        l3 = nl3;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m14 = m13;
                                        break;
                                    }
                                }
                                m16 = m14;
                            }
                            m19 = m16;
                        } else {
                            m19 = m10;
                        }
                        m22 = m19;
                    }
                    u64 v24 = (u64)(s32)At<u32>(loc4, 0xC);
                    if (!((u32)v24 == 0)) {
                        u64 v25 = At<u64>(loc4, 0xAC);
                        u64 t11 = (u64)(v24 << 2);
                        u64 l6 = m22;
                        u64 l7 = t11;
                        u64 l8 = v25;
                        for (;;) {
                            u32 v26 = At<u32>((void*)l8, 0x0);
                            u64 m36;
                            if ((u32)(v26 + 0x1u) == 0) {
                                m36 = l6;
                            } else {
                                u64 t12 = (u64)((u64)v26 & 0x1FFFFull);
                                u64 t14 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t12];
                                u64 v27 = At<u64>((void*)t14, 0x0);
                                u64 m35;
                                if (v27 == 0) {
                                    m35 = l6;
                                } else {
                                    u32 v28 = At<u32>((void*)v27, 0x18);
                                    u64 m34;
                                    if (v28 != v26) {
                                        m34 = l6;
                                    } else {
                                        u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                                        u32 t15 = (u32)(v29 & 0x6u);
                                        u64 m33;
                                        if (t15 != 0x2u) {
                                            m33 = l6;
                                        } else {
                                            u64 v30 = At<u64>((void*)v27, 0x0);
                                            u64 v31 = At<u64>((void*)v30, 0x10);
                                            Pair2 p5 = ((Pair2 (*)(u64, u64))v31)(v27, l6);
                                            u64 r5 = p5.x;
                                            u64 y5 = p5.y;
                                            u64 m32;
                                            if ((u32)r5 != 0x21C57D2Bu) {
                                                m32 = y5;
                                            } else {
                                                u32 r6 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0xDD3159C);
                                                u32 v32 = At<u32>((void*)v27, 0x1C0);
                                                At<f32>(loc4, 0x0) = r1.f0;
                                                At<f32>(loc4, 0x4) = r1.f1;
                                                At<f32>(loc4, 0x8) = r1.f2;
                                                u64 v33 = self->mUnk30;
                                                if (v32 == 0x1u) {
                                                    f32 v34 = At<f32>((void*)v33, 0x24);
                                                    f32 t16 = r1.f1 * v34;
                                                    At<f32>(loc4, 0x4) = t16;
                                                }
                                                f32 v35 = At<f32>((void*)v33, 0x1C);
                                                u32 v36 = (u32)At<u16>((void*)v5, 0x8C);
                                                f32 m26;
                                                if (((v36 >> 7) & 1) == 0) {
                                                    m26 = 0.0f;
                                                } else {
                                                    f32 v37 = At<f32>((void*)v33, 0x20);
                                                    m26 = v37;
                                                }
                                                Pair2 p7 = Fn_Init554F50(a1, v27, (loc4 + 0x0), (u64)r6, v35, m26, v16);
                                                u64 y7 = p7.y;
                                                m32 = y7;
                                            }
                                            m33 = m32;
                                        }
                                        m34 = m33;
                                    }
                                    m35 = m34;
                                }
                                m36 = m35;
                            }
                            u64 t17 = (u64)(l7 - 0x4ull);
                            if (l7 != 0x4ull) {
                                u64 nl6 = m36;
                                u64 nl7 = t17;
                                u64 nl8 = (u64)((u64)l8 + 0x4);
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    u64 v38 = At<u64>(loc4, 0xA4);
                    if (v38 != 0) {
                        HeapFree((void*)v38);
                    }
                }
            }
        }
    }
}
