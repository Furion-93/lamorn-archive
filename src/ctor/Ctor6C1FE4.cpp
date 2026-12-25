// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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

Floats3f Fn_71001A5334(u64, void*, u64) __asm__("Fn_71001A5334");
void Fn_710022130C(void*, void*) __asm__("Fn_710022130C");
Pair2 Fn_710067E9E0(u64, u32, void*) __asm__("Fn_710067E9E0");
Pair2 Fn_Comp7FCD20_Value(u64) __asm__("_ZN10Comp7FCD205ValueEv");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj6C1FE4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x13C];
    u32 mUnk164;  // 0x164
    u8 mPad168[0x10];
    u32 mUnk178;  // 0x178
    u8 mPad17C[0x4];
    u32 mUnk180;  // 0x180
    u8 mPad184[0x88];
    u32 mUnk20C;  // 0x20C
};

void Fn_71006C1FE4(Obj6C1FE4* self, u8* a1, u8* a2) __asm__("Fn_71006C1FE4");

// 0x71006C1FE4
void Fn_71006C1FE4(Obj6C1FE4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x118];
    u32 v0 = self->mUnk164;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (ent0) {
        u64 v1 = (u64)ent0;
        u64 v4 = At<u64>((void*)v1, 0x20);
        if (v4 != 0) {
            u32 v5 = self->mUnk178;
            if (!((u32)(v5 + 0x1u) == 0)) {
                u64 t4 = (u64)((u64)v5 & 0x1FFFFull);
                u64 t6 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t4];
                u64 v6 = At<u64>((void*)t6, 0x0);
                if (!(v6 == 0)) {
                    u32 v7 = At<u32>((void*)v6, 0x18);
                    if (!(v7 != v5)) {
                        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
                        u32 t7 = (u32)(v8 & 0x6u);
                        if (!(t7 != 0x2u)) {
                            u64 v9 = At<u64>((void*)v6, 0x0);
                            u64 v10 = At<u64>((void*)v9, 0x10);
                            u64 r0 = ((u64 (*)(u64))v10)(v6);
                            if (!((u32)r0 != 0xCEAFD99Cu)) {
                                u32 v11 = self->mUnk180;
                                Floats3f r1 = Fn_71001A5334(v6, a1, (u64)v11);
                                At<u32>(loc8, 0x0) = 0x0;
                                At<u8>(loc8, 0x4) = 0x0;
                                At<u32>(loc8, 0x8) = 0x0;
                                At<u64>(loc8, 0x90) = 0x0;
                                At<u64>(loc8, 0x98) = 0x0;
                                At<void*>(loc8, 0xA0) = (loc8 + 0xC);
                                Pair2 p2 = Fn_710067E9E0(v4, 0x3254E042, (loc8 + 0x0));
                                u64 y2 = p2.y;
                                u64 v12 = (u64)(s32)At<u32>(loc8, 0x0);
                                if ((u32)v12 == 0) {
                                    Fn_710022130C(self, a1);  // cold
                                } else {
                                    u64 v13 = At<u64>(loc8, 0xA0);
                                    u64 t8 = (u64)(v12 << 2);
                                    u64 l1 = v13;
                                    u64 l2 = t8;
                                    for (;;) {
                                        u32 v14 = At<u32>((void*)l1, 0x0);
                                        if ((u32)(v14 + 0x1u) == 0) {
                                            u64 t9 = (u64)(l2 - 0x4ull);
                                            if (l2 != 0x4ull) {
                                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                u64 nl2 = t9;
                                                l1 = nl1;
                                                l2 = nl2;
                                                continue;
                                            } else {
                                                Fn_710022130C(self, a1);
                                                break;
                                            }
                                        } else {
                                            u64 t10 = (u64)((u64)v14 & 0x1FFFFull);
                                            u64 t12 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t10];
                                            u64 v15 = At<u64>((void*)t12, 0x0);
                                            if (v15 == 0) {
                                                u64 t13 = (u64)(l2 - 0x4ull);
                                                if (l2 != 0x4ull) {
                                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                    u64 nl2 = t13;
                                                    l1 = nl1;
                                                    l2 = nl2;
                                                    continue;
                                                } else {
                                                    Fn_710022130C(self, a1);
                                                    break;
                                                }
                                            } else {
                                                u32 v16 = At<u32>((void*)v15, 0x18);
                                                if (v16 != v14) {
                                                    u64 t14 = (u64)(l2 - 0x4ull);
                                                    if (l2 != 0x4ull) {
                                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                        u64 nl2 = t14;
                                                        l1 = nl1;
                                                        l2 = nl2;
                                                        continue;
                                                    } else {
                                                        Fn_710022130C(self, a1);
                                                        break;
                                                    }
                                                } else {
                                                    u32 v17 = (u32)At<u8>((void*)v15, 0x1C);
                                                    u32 t15 = (u32)(v17 & 0x6u);
                                                    if (t15 != 0x2u) {
                                                        u64 t16 = (u64)(l2 - 0x4ull);
                                                        if (l2 != 0x4ull) {
                                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                            u64 nl2 = t16;
                                                            l1 = nl1;
                                                            l2 = nl2;
                                                            continue;
                                                        } else {
                                                            Fn_710022130C(self, a1);
                                                            break;
                                                        }
                                                    } else {
                                                        u64 v18 = At<u64>((void*)v15, 0x0);
                                                        u64 v19 = At<u64>((void*)v18, 0x10);
                                                        Pair2 p8 = ((Pair2 (*)(u64))v19)(v15);
                                                        u64 r8 = p8.x;
                                                        u64 y8 = p8.y;
                                                        if ((u32)r8 != 0x3254E042u) {
                                                            u64 t17 = (u64)(l2 - 0x4ull);
                                                            if (l2 != 0x4ull) {
                                                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                                u64 nl2 = t17;
                                                                l1 = nl1;
                                                                l2 = nl2;
                                                                continue;
                                                            } else {
                                                                Fn_710022130C(self, a1);
                                                                break;
                                                            }
                                                        } else {
                                                            u32 v20 = (u32)At<u8>((void*)v15, 0x1C);
                                                            u32 t18 = (u32)(v20 & 0xF8u);
                                                            if (t18 != 0xD8u) {
                                                                u64 t19 = (u64)(l2 - 0x4ull);
                                                                if (l2 != 0x4ull) {
                                                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                                    u64 nl2 = t19;
                                                                    l1 = nl1;
                                                                    l2 = nl2;
                                                                    continue;
                                                                } else {
                                                                    Fn_710022130C(self, a1);
                                                                    break;
                                                                }
                                                            } else {
                                                                Pair2 p11 = Fn_Comp7FCD20_Value(v15);
                                                                u64 r11 = p11.x;
                                                                u64 y11 = p11.y;
                                                                u32 v21 = At<u32>((void*)r11, 0x0);
                                                                u32 m1;
                                                                if ((u64)a2 != 0) {
                                                                    u32 v22 = At<u32>(a2, 0x0);
                                                                    m1 = v22;
                                                                } else {
                                                                    u32 v23 = self->mUnk20C;
                                                                    m1 = v23;
                                                                }
                                                                if ((u32)(m1 & v21) == 0) {
                                                                    u64 t20 = (u64)(l2 - 0x4ull);
                                                                    if (l2 != 0x4ull) {
                                                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                                        u64 nl2 = t20;
                                                                        l1 = nl1;
                                                                        l2 = nl2;
                                                                        continue;
                                                                    } else {
                                                                        Fn_710022130C(self, a1);
                                                                        break;
                                                                    }
                                                                } else {
                                                                    u64 v24 = self->mUnk20;
                                                                    u64 v25 = At<u64>((void*)v24, 0x38);
                                                                    f32 v26 = At<f32>((void*)v25, 0x44);
                                                                    f32 v27 = At<f32>((void*)v25, 0x3C);
                                                                    f32 v28 = At<f32>((void*)v25, 0x40);
                                                                    u64 v29 = At<u64>((void*)v15, 0x30);
                                                                    f32 t21 = r1.f1 - v28;
                                                                    f32 t22 = r1.f0 - v27;
                                                                    f32 t23 = r1.f2 - v26;
                                                                    f32 t24 = t21 * t21;
                                                                    f32 v30 = At<f32>((void*)v29, 0x54);
                                                                    [[gnu::nodebug]] f32 t25 = __builtin_elementwise_fma(t22, t22, t24);
                                                                    f32 t26 = __builtin_elementwise_fma(t23, t23, t25);
                                                                    f32 t27 = v30 * v30;
                                                                    if (t26 <= t27) {
                                                                        break;
                                                                    } else {
                                                                        u64 t28 = (u64)(l2 - 0x4ull);
                                                                        if (l2 != 0x4ull) {
                                                                            u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                                                                            u64 nl2 = t28;
                                                                            l1 = nl1;
                                                                            l2 = nl2;
                                                                            continue;
                                                                        } else {
                                                                            Fn_710022130C(self, a1);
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
                                    }
                                }
                                u64 v31 = At<u64>(loc8, 0x98);
                                Fn_Free(v31);
                            }
                        }
                    }
                }
            }
        }
    }
}
