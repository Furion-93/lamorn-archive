// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710073D39C(u64, void*) __asm__("Fn_710073D39C");
u64 Fn_710077D544(void*, void*) __asm__("Fn_710077D544");
u64 Fn_710077D62C(void*, void*) __asm__("Fn_710077D62C");
void Fn_710077D6A0(void*, void*) __asm__("Fn_710077D6A0");
u64 Fn_710077D71C(void*, u64) __asm__("Fn_710077D71C");
void Fn_710077D7B8(void*, u64) __asm__("Fn_710077D7B8");
void Fn_ConfigArray_Reserve(u64, u64) __asm__("_ZN11ConfigArray7ReserveEm");
u64 Fn_FindKey77D5AC(void*, void*) __asm__("_Z13FindKey77D5ACPK14KeyTable77D5ACPK12Key16_77D5AC");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_ReservePacked16HeapArrayNew(void*, u64) __asm__("_Z27ReservePacked16HeapArrayNewP9HeapArrayI8Packed16Em");
void Fn_U32GrowVector_Grow2(u64, u64) __asm__("_ZN13U32GrowVector5Grow2Em");

struct Obj77D30C {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x1C0];
    u32 mUnk1F8;  // 0x1F8
    u8 mPad1FC[0x4];
    u64 mUnk200;  // 0x200
    u32 mUnk208;  // 0x208
    u8 mPad20C[0x4];
    u64 mUnk210;  // 0x210
    u32 mUnk218;  // 0x218
};

u64 Fn_710077D30C(Obj77D30C* self) __asm__("Fn_710077D30C");

// 0x710077D30C
u64 Fn_710077D30C(Obj77D30C* self) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk30;
    self->mUnk1F8 = 0x0;
    u64 v1 = (u64)(s32)At<u32>((void*)v0, 0x38);
    u64 r0 = Fn_ReservePacked16HeapArrayNew((u8*)self + 0x1F8, v1);
    u64 v2 = (u64)(s32)self->mUnk208;
    u64 m11;
    if ((u32)v2 == 0) {
        m11 = r0;
    } else {
        u64 v3 = self->mUnk210;
        u64 t0 = (u64)(v2 << 4);
        u64 m4;
        u64 l0 = t0;
        u64 l1 = (u64)((u64)v3 + 0x8);
        for (;;) {
            u64 v4 = At<u64>((void*)l1, 0x0);
            u64 r1 = Fn_Free(v4);
            u64 t1 = (u64)(l0 - 0x10ull);
            if (l0 != 0x10ull) {
                u64 nl0 = t1;
                u64 nl1 = (u64)((u64)l1 + 0x10);
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m4 = r1;
                break;
            }
        }
        m11 = m4;
    }
    u64 v5 = self->mUnk30;
    self->mUnk208 = 0x0;
    self->mUnk218 = 0x0;
    u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x38);
    u64 m31;
    if ((u32)v6 == 0) {
        m31 = m11;
    } else {
        u64 v7 = At<u64>((void*)v5, 0x40);
        u64 t2 = (u64)(v7 + (v6 << 7));
        u64 m30;
        u64 l2 = m11;
        u64 l3 = v7;
        for (;;) {
            u32 v8 = At<u32>((void*)l3, 0x58);
            u64 m29;
            if (v8 != 0) {
                m29 = l2;
            } else {
                u64 v9 = At<u64>((void*)l3, 0x10);
                u64 m27;
                if (v9 == 0) {
                    u64 v10 = At<u64>((void*)l3, 0x18);
                    u64 m19;
                    if (v10 != 0) {
                        u64 v11 = self->mUnk200;
                        u64 v12 = (u64)(s32)self->mUnk1F8;
                        u64 m17;
                        if ((u32)v12 != 0) {
                            u64 t3 = (u64)(v12 << 4);
                            u64 m13;
                            u64 l4 = v11;
                            u64 l5 = t3;
                            for (;;) {
                                u64 v13 = At<u64>((void*)l4, 0x0);
                                if ((u8*)v9 == (u8*)v13) {
                                    u64 v14 = At<u64>((void*)l4, 0x8);
                                    u64 v15 = At<u64>((void*)l3, 0x18);
                                    if ((u8*)v15 == (u8*)v14) {
                                        u64 t4 = (u64)(v11 + (v12 << 4));
                                        if ((u8*)l4 != (u8*)t4) {
                                            m13 = l2;
                                            break;
                                        } else {
                                            u64 r2 = Fn_710077D544((u8*)self + 0x1F8, (u8*)l3 + 0x10);
                                            m13 = r2;
                                            break;
                                        }
                                    } else {
                                        u64 t5 = (u64)(l5 - 0x10ull);
                                        if (l5 != 0x10ull) {
                                            u64 nl4 = (u64)((u64)l4 + 0x10);
                                            u64 nl5 = t5;
                                            l4 = nl4;
                                            l5 = nl5;
                                            continue;
                                        } else {
                                            u64 r3 = Fn_710077D544((u8*)self + 0x1F8, (u8*)l3 + 0x10);
                                            m13 = r3;
                                            break;
                                        }
                                    }
                                } else {
                                    u64 t6 = (u64)(l5 - 0x10ull);
                                    if (l5 != 0x10ull) {
                                        u64 nl4 = (u64)((u64)l4 + 0x10);
                                        u64 nl5 = t6;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        u64 r4 = Fn_710077D544((u8*)self + 0x1F8, (u8*)l3 + 0x10);
                                        m13 = r4;
                                        break;
                                    }
                                }
                            }
                            m17 = m13;
                        } else {
                            u64 t7 = (u64)&((Stride<16>*)(v11))[v12];
                            u64 m15;
                            if ((u8*)v11 != (u8*)t7) {
                                m15 = l2;
                            } else {
                                u64 r5 = Fn_710077D544((u8*)self + 0x1F8, (u8*)l3 + 0x10);
                                m15 = r5;
                            }
                            m17 = m15;
                        }
                        m19 = m17;
                    } else {
                        m19 = l2;
                    }
                    m27 = m19;
                } else {
                    u64 v16 = self->mUnk200;
                    u64 v17 = (u64)(s32)self->mUnk1F8;
                    u64 m25;
                    if ((u32)v17 != 0) {
                        u64 t8 = (u64)(v17 << 4);
                        u64 m21;
                        u64 l6 = v16;
                        u64 l7 = t8;
                        for (;;) {
                            u64 v18 = At<u64>((void*)l6, 0x0);
                            if ((u8*)v9 == (u8*)v18) {
                                u64 v19 = At<u64>((void*)l6, 0x8);
                                u64 v20 = At<u64>((void*)l3, 0x18);
                                if ((u8*)v20 == (u8*)v19) {
                                    u64 t9 = (u64)(v16 + (v17 << 4));
                                    if ((u8*)l6 != (u8*)t9) {
                                        m21 = l2;
                                        break;
                                    } else {
                                        u64 r6 = Fn_710077D544((u8*)self + 0x1F8, (u8*)l3 + 0x10);
                                        m21 = r6;
                                        break;
                                    }
                                } else {
                                    u64 t10 = (u64)(l7 - 0x10ull);
                                    if (l7 != 0x10ull) {
                                        u64 nl6 = (u64)((u64)l6 + 0x10);
                                        u64 nl7 = t10;
                                        l6 = nl6;
                                        l7 = nl7;
                                        continue;
                                    } else {
                                        u64 r7 = Fn_710077D544((u8*)self + 0x1F8, (u8*)l3 + 0x10);
                                        m21 = r7;
                                        break;
                                    }
                                }
                            } else {
                                u64 t11 = (u64)(l7 - 0x10ull);
                                if (l7 != 0x10ull) {
                                    u64 nl6 = (u64)((u64)l6 + 0x10);
                                    u64 nl7 = t11;
                                    l6 = nl6;
                                    l7 = nl7;
                                    continue;
                                } else {
                                    u64 r8 = Fn_710077D544((u8*)self + 0x1F8, (u8*)l3 + 0x10);
                                    m21 = r8;
                                    break;
                                }
                            }
                        }
                        m25 = m21;
                    } else {
                        u64 t12 = (u64)&((Stride<16>*)(v16))[v17];
                        u64 m23;
                        if ((u8*)v16 != (u8*)t12) {
                            m23 = l2;
                        } else {
                            u64 r9 = Fn_710077D544((u8*)self + 0x1F8, (u8*)l3 + 0x10);
                            m23 = r9;
                        }
                        m25 = m23;
                    }
                    m27 = m25;
                }
                m29 = m27;
            }
            if ((u8*)t2 != (u8*)((u64)l3 + 0x80)) {
                u64 nl2 = m29;
                u64 nl3 = (u64)((u64)l3 + 0x80);
                l2 = nl2;
                l3 = nl3;
                continue;
            } else {
                m30 = m29;
                break;
            }
        }
        m31 = m30;
    }
    u32 v21 = self->mUnk1F8;
    u64 m69;
    if (v21 == 0) {
        m69 = m31;
    } else {
        Fn_710077D7B8((u8*)self + 0x208, (u64)v21);
        u64 r11 = Fn_710077D71C((u8*)self + 0x218, (u64)v21);
        u32 v22 = self->mUnk1F8;
        u64 m43;
        if ((s32)v22 < (s32)0x1u) {
            m43 = r11;
        } else {
            u64 m36;
            u64 l8 = 0x0;
            u64 l9 = 0x0;
            for (;;) {
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = 0x0;
                Fn_710077D6A0((u8*)self + 0x208, (loc8 + 0x0));
                u64 v23 = At<u64>(loc8, 0x8);
                Fn_Free(v23);
                u64 v24 = self->mUnk210;
                u64 t13 = (u64)(v24 + l8);
                Fn_ConfigArray_Reserve(t13, 0x8);
                At<u32>(loc8, 0x10) = 0xFFFFFFFF;
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = 0x0;
                u64 r15 = Fn_710077D62C((u8*)self + 0x218, (loc8 + 0x0));
                u64 v25 = (u64)(s32)self->mUnk1F8;
                if ((s64)(u64)((u64)l9 + 0x1) < (s64)v25) {
                    u64 nl8 = (u64)((u64)l8 + 0x10);
                    u64 nl9 = (u64)((u64)l9 + 0x1);
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m36 = r15;
                    break;
                }
            }
            m43 = m36;
        }
        u64 v26 = self->mUnk30;
        At<u32>(loc8, 0x0) = 0x0;
        u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x38);
        u64 m65;
        if ((u32)v27 == 0) {
            m65 = m43;
        } else {
            u64 v28 = At<u64>((void*)v26, 0x40);
            u64 t14 = (u64)(v27 << 7);
            u64 m62;
            u64 l10 = m43;
            u64 l11 = t14;
            u64 l12 = (u64)((u64)v28 + 0x58);
            u64 l13 = 0x0;
            for (;;) {
                u32 v29 = At<u32>((void*)l12, 0x0);
                u64 m61;
                u64 m60;
                if (v29 != 0) {
                    m61 = l13;
                    m60 = l10;
                } else {
                    u64 v30 = At<u64>((void*)l12, -0x48);
                    u64 m59;
                    u64 m57;
                    if (v30 == 0) {
                        u64 v31 = At<u64>((void*)l12, -0x40);
                        u64 m53;
                        u64 m51;
                        if (v31 != 0) {
                            u64 r16 = Fn_FindKey77D5AC(self, (u8*)l12 - 0x48);
                            u64 t15 = (u64)(r16 >> 32);
                            u64 m50;
                            u64 m48;
                            if (t15 == 0) {
                                m50 = l13;
                                m48 = r16;
                            } else {
                                u64 v32 = self->mUnk210;
                                u64 t16 = (u64)((r16 & 0xFFFFFFFF) << 4);
                                u64 t17 = (u64)(v32 + t16);
                                Fn_U32GrowVector_Grow2(t17, 0x1);
                                u64 v33 = self->mUnk210;
                                u64 t18 = (u64)(v33 + t16);
                                u64 r18 = Fn_710073D39C(t18, (loc8 + 0x0));
                                u32 v34 = At<u32>(loc8, 0x0);
                                m50 = (u64)v34;
                                m48 = r18;
                            }
                            m53 = m50;
                            m51 = m48;
                        } else {
                            m53 = l13;
                            m51 = l10;
                        }
                        m59 = m53;
                        m57 = m51;
                    } else {
                        u64 r19 = Fn_FindKey77D5AC(self, (u8*)l12 - 0x48);
                        u64 t19 = (u64)(r19 >> 32);
                        u64 m56;
                        u64 m54;
                        if (t19 == 0) {
                            m56 = l13;
                            m54 = r19;
                        } else {
                            u64 v35 = self->mUnk210;
                            u64 t20 = (u64)((r19 & 0xFFFFFFFF) << 4);
                            u64 t21 = (u64)(v35 + t20);
                            Fn_U32GrowVector_Grow2(t21, 0x1);
                            u64 v36 = self->mUnk210;
                            u64 t22 = (u64)(v36 + t20);
                            u64 r21 = Fn_710073D39C(t22, (loc8 + 0x0));
                            u32 v37 = At<u32>(loc8, 0x0);
                            m56 = (u64)v37;
                            m54 = r21;
                        }
                        m59 = m56;
                        m57 = m54;
                    }
                    m61 = m59;
                    m60 = m57;
                }
                u32 t23 = (u32)((u32)m61 + 0x1u);
                u64 t24 = (u64)(l11 - 0x80ull);
                At<u32>(loc8, 0x0) = t23;
                if (l11 != 0x80ull) {
                    u64 nl10 = m60;
                    u64 nl11 = t24;
                    u64 nl12 = (u64)((u64)l12 + 0x80);
                    u64 nl13 = (u64)t23;
                    l10 = nl10;
                    l11 = nl11;
                    l12 = nl12;
                    l13 = nl13;
                    continue;
                } else {
                    m62 = m60;
                    break;
                }
            }
            m65 = m62;
        }
        m69 = m65;
    }
    return m69;
}
