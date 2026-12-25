// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710077D544(void*, u64) __asm__("Fn_710077D544");
void Fn_71008D7900(void*, u64) __asm__("Fn_71008D7900");
void Fn_71008D7A00(void*, void*, void*, void*, void*) __asm__("Fn_71008D7A00");
void Fn_71008DA910(void*, u64) __asm__("Fn_71008DA910");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_ResizeSlotParams(void*, u64, f32) __asm__("_Z16ResizeSlotParamsfP10SlotParamsl");
void Fn_SoundVoiceHeap_Resize(void*, u64, u64) __asm__("_ZN14SoundVoiceHeap6ResizeEli");

struct Obj8D7690 {
    u32 mUnk00;  // 0x00
    u8 mPad4[0x4];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u32 mUnk40;  // 0x40
    u8 mPad44[0x4];
    u64 mUnk48;  // 0x48
};

struct Ret8D7690 {
    u8 mPad0[0x18];
};

Ret8D7690 Init8D7690(Obj8D7690* self);

// 0x71008D7690
Ret8D7690 Init8D7690(Obj8D7690* self) {
    alignas(16) u8 frame[0x70];
    Ret8D7690 ret;
    u32 v0 = self->mUnk00;
    u32 t0 = (u32)(((s32)v0 < (s32)0x4u) ? v0 : 0x4u);
    if ((s32)v0 >= (s32)0x5u) {
        u64 t1 = (u64)(s32)t0;
        Fn_71008DA910(self, t1);
        Fn_ResizeSlotParams((u8*)self + 0x10, t1, 0.0f);
        Fn_ResizeSlotParams((u8*)self + 0x20, t1, 0.0f);
        Fn_ResizeSlotParams((u8*)self + 0x30, t1, 0.0f);
        u64 v1 = self->mUnk28;
        u32 t2 = (u32)(((s32)t0 > (s32)0x1u) ? t0 : 0x0u + 1);
        f32 m0;
        f32 l0 = 0.0f;
        u64 l1 = v1;
        u64 l2 = (u64)t2;
        for (;;) {
            f32 v2 = At<f32>((void*)l1, 0x0);
            u64 t3 = (u64)(l2 - 0x1ull);
            f32 t4 = l0 + v2;
            if (l2 != 0x1ull) {
                f32 nl0 = t4;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x4;
                u64 nl2 = t3;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                continue;
            } else {
                m0 = t4;
                break;
            }
        }
        if (!(!(m0 > 0.0f))) {
            u64 t5 = (u64)((u64)t2 << 2);
            u64 l3 = 0x0;
            for (;;) {
                u64 v3 = self->mUnk28;
                u64 t6 = (u64)((u8*)v3) + l3;
                f32 v4 = At<f32>((void*)t6, 0x0);
                f32 t7 = v4 / m0;
                u64 t8 = (u64)((u8*)v3) + l3;
                At<f32>((void*)t8, 0x0) = t7;
                if (t5 != (u64)(u64)((u8*)l3 + 0x4)) {
                    l3 = (u64)(u64)(u8*)l3 + 0x4;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 t9 = (u64)(s32)t0;
        At<u64>(frame, 0x0) = 0x0;
        At<u64>(frame, 0x8) = 0x0;
        Fn_SoundVoiceHeap_Resize((frame + 0x0), t9, 0xFFFFFFFF);
        u64 l4 = 0x0;
        for (;;) {
            u32 v5 = self->mUnk40;
            u32 m9;
            if ((s32)v5 < (s32)0x1u) {
                Fn_71008D7900((u8*)self + 0x40, 0x1);
                u64 v6 = self->mUnk08;
                u64 t10 = (u64)&((Stride<16>*)(v6))[l4];
                Fn_710077D544((u8*)self + 0x40, t10);
                m9 = v5;
            } else {
                u64 v7 = self->mUnk08;
                u64 t11 = (u64)&((Stride<16>*)(v7))[l4];
                u64 v8 = self->mUnk48;
                u64 v9 = At<u64>((void*)t11, 0x0);
                u32 m8;
                u64 l5 = (u64)(u64)(u8*)v8 + 0x8;
                u64 l6 = 0x0;
                for (;;) {
                    u64 v10 = At<u64>((void*)l5, -0x8);
                    if ((u8*)v10 == (u8*)v9) {
                        u64 v11 = At<u64>((void*)l5, 0x0);
                        u64 v12 = At<u64>((void*)t11, 0x8);
                        if ((u8*)v11 != (u8*)v12) {
                            if ((u64)v5 != (u64)(u64)((u8*)l6 + 0x1)) {
                                u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                                u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                                l5 = nl5;
                                l6 = nl6;
                                continue;
                            } else {
                                Fn_71008D7900((u8*)self + 0x40, 0x1);
                                u64 v13 = self->mUnk08;
                                u64 t12 = (u64)&((Stride<16>*)(v13))[l4];
                                Fn_710077D544((u8*)self + 0x40, t12);
                                m8 = v5;
                                break;
                            }
                        } else {
                            if (v5 == (u32)l6) {
                                Fn_71008D7900((u8*)self + 0x40, 0x1);
                                u64 v14 = self->mUnk08;
                                u64 t13 = (u64)&((Stride<16>*)(v14))[l4];
                                Fn_710077D544((u8*)self + 0x40, t13);
                                m8 = v5;
                                break;
                            } else {
                                m8 = (u32)l6;
                                break;
                            }
                        }
                    } else {
                        if ((u64)v5 != (u64)(u64)((u8*)l6 + 0x1)) {
                            u64 nl5 = (u64)(u64)(u8*)l5 + 0x10;
                            u64 nl6 = (u64)(u64)(u8*)l6 + 0x1;
                            l5 = nl5;
                            l6 = nl6;
                            continue;
                        } else {
                            Fn_71008D7900((u8*)self + 0x40, 0x1);
                            u64 v15 = self->mUnk08;
                            u64 t14 = (u64)&((Stride<16>*)(v15))[l4];
                            Fn_710077D544((u8*)self + 0x40, t14);
                            m8 = v5;
                            break;
                        }
                    }
                }
                m9 = m8;
            }
            u64 v16 = At<u64>(frame, 0x8);
            u64 t15 = (u64)&((f32*)(v16))[l4];
            At<u32>((void*)t15, 0x0) = m9;
            if ((u64)(u64)((u8*)l4 + 0x1) != (u64)t2) {
                l4 = (u64)(u64)(u8*)l4 + 0x1;
                continue;
            } else {
                break;
            }
        }
    } else {
        if ((s32)v0 < (s32)0x1u) {
            u64 t16 = (u64)(s32)t0;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            Fn_SoundVoiceHeap_Resize((frame + 0x0), t16, 0xFFFFFFFF);
        } else {
            u64 v17 = self->mUnk28;
            u32 t17 = (u32)(((s32)t0 > (s32)0x1u) ? t0 : 0x0u + 1);
            f32 m12;
            f32 l7 = 0.0f;
            u64 l8 = v17;
            u64 l9 = (u64)t17;
            for (;;) {
                f32 v18 = At<f32>((void*)l8, 0x0);
                u64 t18 = (u64)(l9 - 0x1ull);
                f32 t19 = l7 + v18;
                if (l9 != 0x1ull) {
                    f32 nl7 = t19;
                    u64 nl8 = (u64)(u64)(u8*)l8 + 0x4;
                    u64 nl9 = t18;
                    l7 = nl7;
                    l8 = nl8;
                    l9 = nl9;
                    continue;
                } else {
                    m12 = t19;
                    break;
                }
            }
            if (!(!(m12 > 0.0f))) {
                u64 t20 = (u64)((u64)t17 << 2);
                u64 l10 = 0x0;
                for (;;) {
                    u64 v19 = self->mUnk28;
                    u64 t21 = (u64)((u8*)v19) + l10;
                    f32 v20 = At<f32>((void*)t21, 0x0);
                    f32 t22 = v20 / m12;
                    u64 t23 = (u64)((u8*)v19) + l10;
                    At<f32>((void*)t23, 0x0) = t22;
                    if (t20 != (u64)(u64)((u8*)l10 + 0x4)) {
                        l10 = (u64)(u64)(u8*)l10 + 0x4;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u64 t24 = (u64)(s32)t0;
            At<u64>(frame, 0x0) = 0x0;
            At<u64>(frame, 0x8) = 0x0;
            Fn_SoundVoiceHeap_Resize((frame + 0x0), t24, 0xFFFFFFFF);
            u64 l11 = 0x0;
            for (;;) {
                u32 v21 = self->mUnk40;
                u32 m21;
                if ((s32)v21 < (s32)0x1u) {
                    Fn_71008D7900((u8*)self + 0x40, 0x1);
                    u64 v22 = self->mUnk08;
                    u64 t25 = (u64)&((Stride<16>*)(v22))[l11];
                    Fn_710077D544((u8*)self + 0x40, t25);
                    m21 = v21;
                } else {
                    u64 v23 = self->mUnk08;
                    u64 t26 = (u64)&((Stride<16>*)(v23))[l11];
                    u64 v24 = self->mUnk48;
                    u64 v25 = At<u64>((void*)t26, 0x0);
                    u32 m20;
                    u64 l12 = (u64)(u64)(u8*)v24 + 0x8;
                    u64 l13 = 0x0;
                    for (;;) {
                        u64 v26 = At<u64>((void*)l12, -0x8);
                        if ((u8*)v26 == (u8*)v25) {
                            u64 v27 = At<u64>((void*)l12, 0x0);
                            u64 v28 = At<u64>((void*)t26, 0x8);
                            if ((u8*)v27 != (u8*)v28) {
                                if ((u64)v21 != (u64)(u64)((u8*)l13 + 0x1)) {
                                    u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                                    u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                                    l12 = nl12;
                                    l13 = nl13;
                                    continue;
                                } else {
                                    Fn_71008D7900((u8*)self + 0x40, 0x1);
                                    u64 v29 = self->mUnk08;
                                    u64 t27 = (u64)&((Stride<16>*)(v29))[l11];
                                    Fn_710077D544((u8*)self + 0x40, t27);
                                    m20 = v21;
                                    break;
                                }
                            } else {
                                if (v21 == (u32)l13) {
                                    Fn_71008D7900((u8*)self + 0x40, 0x1);
                                    u64 v30 = self->mUnk08;
                                    u64 t28 = (u64)&((Stride<16>*)(v30))[l11];
                                    Fn_710077D544((u8*)self + 0x40, t28);
                                    m20 = v21;
                                    break;
                                } else {
                                    m20 = (u32)l13;
                                    break;
                                }
                            }
                        } else {
                            if ((u64)v21 != (u64)(u64)((u8*)l13 + 0x1)) {
                                u64 nl12 = (u64)(u64)(u8*)l12 + 0x10;
                                u64 nl13 = (u64)(u64)(u8*)l13 + 0x1;
                                l12 = nl12;
                                l13 = nl13;
                                continue;
                            } else {
                                Fn_71008D7900((u8*)self + 0x40, 0x1);
                                u64 v31 = self->mUnk08;
                                u64 t29 = (u64)&((Stride<16>*)(v31))[l11];
                                Fn_710077D544((u8*)self + 0x40, t29);
                                m20 = v21;
                                break;
                            }
                        }
                    }
                    m21 = m20;
                }
                u64 v32 = At<u64>(frame, 0x8);
                u64 t30 = (u64)&((f32*)(v32))[l11];
                At<u32>((void*)t30, 0x0) = m21;
                if ((u64)(u64)((u8*)l11 + 0x1) != (u64)t17) {
                    l11 = (u64)(u64)(u8*)l11 + 0x1;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    Fn_71008D7A00(&ret, (frame + 0x0), (u8*)self + 0x10, (u8*)self + 0x20, (u8*)self + 0x30);
    u64 v33 = At<u64>(frame, 0x8);
    Fn_Free(v33);
    return ret;
}
