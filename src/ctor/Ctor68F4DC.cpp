// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

Pair2 Fn_710068F7E0(void*, u64) __asm__("Fn_710068F7E0");
Pair2 Fn_710068F7F4(void*, u64) __asm__("Fn_710068F7F4");
void Fn_710068F808(void*, void*, void*) __asm__("Fn_710068F808");
u64 _Z8GetMarksPK11EntityTablePK10EntityInfo(void*, u64) __asm__("_Z8GetMarksPK11EntityTablePK10EntityInfo");
u64 Fn_710068F950(u64, u64) __asm__("Fn_710068F950");
Pair2 Fn_710068FA3C(void*, u64, void*) __asm__("Fn_710068FA3C") NOCAPTURE;
Floats4f Fn_710068FBA0(void*, u64) __asm__("Fn_710068FBA0");

struct Obj68F4DC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C];
    u32 mUnk54;  // 0x54
    u8 mPad58[0x10];
    u32 mUnk68;  // 0x68
    u8 mPad6C[0x4];
    u64 mUnk70;  // 0x70
    u32 mUnk78;  // 0x78
    u8 mPad7C[0x4];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x104];
    u32 mUnk188;  // 0x188
    u8 mPad18C[0xC];
    u64 mUnk198;  // 0x198
    u32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x9C];
    u64 mUnk240;  // 0x240
};

void Fn_710068F4DC(Obj68F4DC* self, u8* a1) __asm__("Fn_710068F4DC");

// 0x710068F4DC
void Fn_710068F4DC(Obj68F4DC* self, u8* a1) {
    alignas(16) u8 frame[0x20];
    At<void*>(frame, 0x10) = a1;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk188 = 0x0;
    Pair2 p0 = Fn_710068F7E0((u8*)a1 + 0x38, 0x8);
    u64 r0 = p0.x;
    u64 y0 = p0.y;
    u64 v0 = (u64)(s32)At<u32>((void*)r0, 0x0);
    if (!((u32)v0 == 0)) {
        u64 v1 = At<u64>((void*)r0, 0x8);
        u64 t0 = (u64)(v1 + (v0 << 4));
        u64 t1 = (u64)(v0 << 4);
        u64 l0 = v1;
        u64 l1 = t1;
        for (;;) {
            u64 v2 = At<u64>((void*)l0, 0x0);
            if (v2 == 0) {
                u64 t2 = (u64)(l1 - 0x10ull);
                if (l1 != 0x10ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x10);
                    u64 nl1 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            } else {
                u64 v3 = At<u64>((void*)v2, 0x10);
                if (v3 != 0) {
                    u64 v4 = At<u64>(frame, 0x10);
                    At<void*>(frame, 0x8) = (u8*)v4 + 0x570160;
                    u64 l3 = v3;
                    u64 l4 = l0;
                    u64 l5 = (u64)((u64)v2 + 0x10);
                    for (;;) {
                        u64 t3 = (u64)((l3 != 0x0ull) ? (u64)((u64)l3 + 0x48) : l5);
                        u64 v5 = At<u64>((void*)t3, 0x0);
                        u32 m4;
                        u64 m5;
                        u64 m6;
                        u64 m7;
                        if (v5 == 0) {
                            u32 m0;
                            u64 m1;
                            u64 m2;
                            u64 m3;
                            u64 l6 = l4;
                            for (;;) {
                                if ((u8*)((u64)l6 + 0x10) == (u8*)t0) {
                                    m0 = 0x1;
                                    m1 = 0x0;
                                    m2 = t0;
                                    m3 = l5;
                                    break;
                                } else {
                                    u64 v6 = At<u64>((void*)l6, 0x10);
                                    if (v6 == 0) {
                                        l6 = (u64)((u64)l6 + 0x10);
                                        continue;
                                    } else {
                                        u64 v7 = At<u64>((void*)v6, 0x10);
                                        if (v7 == 0) {
                                            l6 = (u64)((u64)l6 + 0x10);
                                            continue;
                                        } else {
                                            m0 = 0x0;
                                            m1 = v7;
                                            m2 = (u64)((u64)l6 + 0x10);
                                            m3 = (u64)((u64)v6 + 0x10);
                                            break;
                                        }
                                    }
                                }
                            }
                            m4 = m0;
                            m5 = m1;
                            m6 = m2;
                            m7 = m3;
                        } else {
                            m4 = 0x0;
                            m5 = v5;
                            m6 = l4;
                            m7 = l5;
                        }
                        u32 v8 = (u32)At<u8>((void*)l3, 0x1C);
                        u32 t4 = (u32)(v8 & 0xF8u);
                        if (!(t4 != 0xD8u)) {
                            u64 v9 = At<u64>((void*)l3, 0x30);
                            u32 v10 = (u32)At<u8>((void*)v9, 0x3C);
                            if (!(v10 != 0)) {
                                u32 v11 = self->mUnk54;
                                u64 t5 = (u64)((u64)v11 & 0x1FFFFull);
                                u64 v12 = At<u64>(frame, 0x8);
                                u64 t7 = (u64)&((Elem10*)((u8*)v12))[t5];
                                u64 v13 = At<u64>((void*)t7, 0x0);
                                u64 v14 = At<u64>((void*)v13, 0x0);
                                u64 v15 = At<u64>((void*)v14, 0x10);
                                Pair2 p1 = ((Pair2 (*)(u64))v15)(v13);
                                u64 y1 = p1.y;
                                u32 v16 = At<u32>((void*)v13, 0x3C);
                                u32 v17 = At<u32>((void*)l3, 0x18);
                                if (!(v17 == v16)) {
                                    u64 v18 = (u64)(s32)self->mUnk1A0;
                                    if ((u32)v18 == 0) {
                                        u64 v19 = self->mUnk30;
                                        u64 v20 = self->mUnk20;
                                        f32 v21 = At<f32>((void*)v19, 0x3C);
                                        u64 v22 = At<u64>((void*)l3, 0x20);
                                        u64 v23 = At<u64>((void*)v20, 0x38);
                                        f32 t8 = v21 * v21;
                                        u64 v24 = At<u64>((void*)v22, 0x38);
                                        f32 v25 = At<f32>((void*)v23, 0x3C);
                                        f32 v26 = At<f32>((void*)v23, 0x40);
                                        f32 v27 = At<f32>((void*)v24, 0x3C);
                                        f32 v28 = At<f32>((void*)v24, 0x40);
                                        f32 t9 = v28 - v26;
                                        f32 v29 = At<f32>((void*)v23, 0x44);
                                        f32 t10 = v27 - v25;
                                        f32 v30 = At<f32>((void*)v24, 0x44);
                                        f32 t11 = t9 * t9;
                                        f32 t12 = v30 - v29;
                                        f32 t13 = __builtin_elementwise_fma(t10, t10, t11);
                                        f32 t14 = __builtin_elementwise_fma(t12, t12, t13);
                                        if (!(t14 > t8)) {
                                            u64 v31 = At<u64>((void*)l3, 0x30);
                                            u64 r2 = _Z8GetMarksPK11EntityTablePK10EntityInfo((u8*)a1 + 0x38, v20);
                                            Pair2 p3 = Fn_710068F7F4((u8*)v31 + 0x30, r2);
                                            u64 r3 = p3.x;
                                            u64 y3 = p3.y;
                                            if (!((((u32)r3 >> 0) & 1) == 0)) {
                                                At<u32>(frame, 0x1C) = 0x0;
                                                Pair2 p4 = Fn_710068FA3C((u8*)self + 0x78, l3, (frame + 0x1C));
                                                u64 y4 = p4.y;
                                            }
                                        }
                                    } else {
                                        u64 v32 = self->mUnk240;
                                        u64 t15 = (u64)(v18 << 2);
                                        u64 l7 = t15;
                                        u64 l8 = v32;
                                        for (;;) {
                                            u32 v33 = At<u32>((void*)l8, 0x0);
                                            if (v33 == v17) {
                                                break;
                                            } else {
                                                u64 t16 = (u64)(l7 - 0x4ull);
                                                if (l7 != 0x4ull) {
                                                    u64 nl7 = t16;
                                                    u64 nl8 = (u64)((u64)l8 + 0x4);
                                                    l7 = nl7;
                                                    l8 = nl8;
                                                    continue;
                                                } else {
                                                    u64 v34 = self->mUnk30;
                                                    u64 v35 = self->mUnk20;
                                                    f32 v36 = At<f32>((void*)v34, 0x3C);
                                                    u64 v37 = At<u64>((void*)l3, 0x20);
                                                    u64 v38 = At<u64>((void*)v35, 0x38);
                                                    f32 t17 = v36 * v36;
                                                    u64 v39 = At<u64>((void*)v37, 0x38);
                                                    f32 v40 = At<f32>((void*)v38, 0x3C);
                                                    f32 v41 = At<f32>((void*)v38, 0x40);
                                                    f32 v42 = At<f32>((void*)v39, 0x3C);
                                                    f32 v43 = At<f32>((void*)v39, 0x40);
                                                    f32 t18 = v43 - v41;
                                                    f32 v44 = At<f32>((void*)v38, 0x44);
                                                    f32 t19 = v42 - v40;
                                                    f32 v45 = At<f32>((void*)v39, 0x44);
                                                    f32 t20 = t18 * t18;
                                                    f32 t21 = v45 - v44;
                                                    f32 t22 = __builtin_elementwise_fma(t19, t19, t20);
                                                    f32 t23 = __builtin_elementwise_fma(t21, t21, t22);
                                                    if (t23 > t17) {
                                                        break;
                                                    } else {
                                                        u64 v46 = At<u64>((void*)l3, 0x30);
                                                        u64 r5 = _Z8GetMarksPK11EntityTablePK10EntityInfo((u8*)a1 + 0x38, v35);
                                                        Pair2 p6 = Fn_710068F7F4((u8*)v46 + 0x30, r5);
                                                        u64 r6 = p6.x;
                                                        u64 y6 = p6.y;
                                                        if ((((u32)r6 >> 0) & 1) == 0) {
                                                            break;
                                                        } else {
                                                            At<u32>(frame, 0x1C) = 0x0;
                                                            Pair2 p7 = Fn_710068FA3C((u8*)self + 0x78, l3, (frame + 0x1C));
                                                            u64 y7 = p7.y;
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        if (m4 == 0) {
                            u64 nl3 = m5;
                            u64 nl4 = m6;
                            u64 nl5 = m7;
                            l3 = nl3;
                            l4 = nl4;
                            l5 = nl5;
                            continue;
                        } else {
                            break;
                        }
                    }
                    break;
                } else {
                    u64 t24 = (u64)(l1 - 0x10ull);
                    if (l1 != 0x10ull) {
                        u64 nl0 = (u64)((u64)l0 + 0x10);
                        u64 nl1 = t24;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    Fn_710068F808(self, (u8*)a1 + 0x38, (u8*)self + 0x248);
    u64 v47 = At<u64>(frame, 0x10);
    Floats4f r9 = Fn_710068FBA0(self, v47);
    u64 v48 = self->mUnk198;
    u64 v49 = (u64)(s32)self->mUnk78;
    u64 m91;
    u64 m92;
    if ((u32)v49 == 0) {
        m91 = v48;
        m92 = v49;
    } else {
        u32 v50 = self->mUnk68;
        u64 m84;
        u64 m85;
        if (v50 == 0) {
            m84 = v48;
            m85 = v49;
        } else {
            u64 t25 = (u64)(v48 + (v49 << 3));
            u64 l14 = v48;
            u64 l15 = (u64)v50;
            for (;;) {
                if (!((u32)l15 == 0)) {
                    u64 v51 = self->mUnk70;
                    u64 t26 = (u64)(s32)(u32)l15;
                    u64 t27 = (u64)(t26 << 4);
                    u64 l21 = v51;
                    u64 l22 = t27;
                    for (;;) {
                        u64 v52 = At<u64>((void*)l21, 0x0);
                        if (!(v52 == 0)) {
                            u32 v53 = At<u32>((void*)l14, 0x0);
                            EntityBase* ent0 = FindLiveEntity((EntityWorld*)v47, v53);
                            if (ent0) {
                                u64 v54 = (u64)ent0;
                                u64 v57 = At<u64>((void*)v54, 0x0);
                                u64 v58 = At<u64>((void*)v57, 0x10);
                                Pair2 p10 = ((Pair2 (*)(u64))v58)(v54);
                                u64 r10 = p10.x;
                                u64 y10 = p10.y;
                                if (!((u32)r10 != 0xE262F4AFu)) {
                                    u64 v59 = At<u64>((void*)l21, 0x0);
                                    u64 v60 = At<u64>((void*)v59, 0x0);
                                    u64 v61 = At<u64>((void*)v60, 0x20);
                                    f32 r11 = ((f32 (*)(u64, u64, u64))v61)(v59, v47, v54);
                                    f32 v62 = At<f32>((void*)l14, 0x4);
                                    f32 t32 = r11 + v62;
                                    At<f32>((void*)l14, 0x4) = t32;
                                }
                            }
                        }
                        u64 t33 = (u64)(l22 - 0x10ull);
                        if (l22 != 0x10ull) {
                            u64 nl21 = (u64)((u64)l21 + 0x10);
                            u64 nl22 = t33;
                            l21 = nl21;
                            l22 = nl22;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                if ((u8*)((u64)l14 + 0x8) == (u8*)t25) {
                    break;
                } else {
                    u32 v63 = self->mUnk68;
                    u64 nl14 = (u64)((u64)l14 + 0x8);
                    u64 nl15 = (u64)v63;
                    l14 = nl14;
                    l15 = nl15;
                    continue;
                }
            }
            u64 v64 = self->mUnk198;
            u32 v65 = self->mUnk78;
            m84 = v64;
            m85 = (u64)v65;
        }
        m91 = m84;
        m92 = m85;
    }
    u64 t34 = (u64)(m91 + ((u64)(s32)(u32)m92 << 3));
    Fn_710068F950(m91, t34);
}
