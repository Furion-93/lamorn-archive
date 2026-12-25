// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u32 G_71019C7168 __asm__("g_71019C7168");
extern u32 G_71019C7180 __asm__("g_71019C7180");
u64 Fn_71000C4740(void*, void*) __asm__("Fn_71000C4740") NOCAPTURE;
void Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
void Fn_710058935C(u64, void*, void*, u64, u64) __asm__("Fn_710058935C");
void Fn_71005896F4(void*, u64) __asm__("Fn_71005896F4");
u64 Fn_710058973C(void*) __asm__("Fn_710058973C") NOCAPTURE;
void Fn_7100589788(void*, u64) __asm__("Fn_7100589788") NOCAPTURE;
u64 Fn_7100589820(u64, u64, void*, u64) __asm__("Fn_7100589820");
void Fn_71005899C4(u64, void*, u64, u64, void*, void*, u64) __asm__("Fn_71005899C4") NOCAPTURE;
void Fn_710066B31C(u64) __asm__("Fn_710066B31C");
u64 Fn_AllocGameMemory(s32, u32, s32, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 Fn_FindKindByKey58A0F8(u64, void*) __asm__("_Z19FindKindByKey58A0F8PK11Table58A0F8PK9Key58A0F8");
void Fn_Init483570(u64, u32, u64) __asm__("_Z10Init483570P9Obj483570jPhfffff");
u64 Fn_KeySlots818094_Find(u64, void*) __asm__("_ZNK14KeySlots8180944FindEPK9Key818094");
void Fn_SetSlotFloat7A6A78(void*, void*, f32) __asm__("_Z18SetSlotFloat7A6A78P16SlotValues7A6A78PKsf") NOCAPTURE;
void Fn_SetSlotValue12_58A1D4(void*, void*, u64) __asm__("_Z21SetSlotValue12_58A1D4P16SlotValues58A168PKsPK14Value12_58A1D4") NOCAPTURE;
void Fn_SetSlotValue16_58A19C(void*, void*, void*) __asm__("_Z21SetSlotValue16_58A19CP16SlotValues58A168PKsPK14Value16_58A19C") NOCAPTURE;
void Fn_SetSlotValue58A168(void*, void*, u32) __asm__("_Z18SetSlotValue58A168P16SlotValues58A168PKsj") NOCAPTURE;
u64 Fn_Slots77453C_FindState1(u64, void*) __asm__("_ZNK11Slots77453C10FindState1EPK9Key77453C");
u64 Fn_Slots77453C_FindState2(u64, void*) __asm__("_ZNK11Slots77453C10FindState2EPK9Key77453C");
u64 Fn_Slots77453C_FindState3(u64, void*) __asm__("_ZNK11Slots77453C10FindState3EPK9Key77453C");

struct Obj588F94 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x58];
    u64 mUnk90;  // 0x90
    u8 mUnk98;  // 0x98
    u8 mPad99[0x7];
    u64 mUnkA0;  // 0xA0
    u8 mUnkA8;  // 0xA8
    u8 mPadA9[0x3];
    u32 mUnkAC;  // 0xAC
    u8 mPadB0[0x68];
    u64 mUnk118;  // 0x118
    u8 mUnk120;  // 0x120
};

void Fn_7100588F94(Obj588F94* self, u8* a1, f32 f0, f32 f1) __asm__("Fn_7100588F94");

// 0x7100588F94
void Fn_7100588F94(Obj588F94* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0xD0];
    u32 v0 = (u32)self->mUnk98;
    if (!(v0 == 0)) {
        u64 v1 = self->mUnk20;
        u64 v2 = At<u64>((void*)v1, 0x38);
        u32 v3 = (u32)self->mUnk120;
        if (((v3 >> 1) & 1) == 0) {
            Fn_7100589788((frame + 0x10), 0x0);
            u64 v4 = self->mUnk118;
            u64 v5 = At<u64>(frame, 0x90);
            if (!((u8*)v5 == (u8*)v4)) {
                if (!(v5 == 0)) {
                    u32 m1;
                    for (;;) {
                        u32 t0 = __atomic_load_n((u32*)((u8*)v5 + 0x30), __ATOMIC_ACQUIRE);
                        u32 t1 = (u32)(t0 - 0x1u);
                        u32 t2 = t0;
                        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v5 + 0x30), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t3 != 0) {
                            continue;
                        } else {
                            m1 = t1;
                            break;
                        }
                    }
                    if ((s32)m1 <= (s32)0x0u) {
                        Fn_71000FBF14(v5);
                    }
                }
                At<u64>(frame, 0x90) = v4;
                if (v4 != 0) {
                    for (;;) {
                        u32 t4 = __atomic_load_n((u32*)((u8*)v4 + 0x30), __ATOMIC_ACQUIRE);
                        u32 t5 = (u32)(t4 + 0x1u);
                        u32 t6 = t4;
                        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v4 + 0x30), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t7 != 0) {
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u32 v6 = (u32)At<u8>(a1, 0x6F0920);
            if (!(v6 == 0)) {
                u64 v7 = self->mUnk20;
                u64 v8 = At<u64>((void*)v7, 0x90);
                u32 v9 = At<u32>((void*)v8, 0x0);
                At<u32>(frame, 0x14) = v9;
                Fn_710066B31C(v8);
            }
            u64 r3 = Fn_AllocGameMemory(0x1F8, 0x1, 0xF, 0x0);
            u64 v10 = self->mUnk20;
            u32 v11 = At<u32>(frame, 0x14);
            u64 v12 = At<u64>((void*)v10, 0x38);
            u64 v13 = self->mUnk30;
            u32 v14 = (u32)At<u8>((void*)v13, 0x3B);
            Fn_71005899C4(r3, (u8*)self + 0x80, (u64)v11, v2, (u8*)v12 + 0x30, (frame + 0x90), (u64)v14);
            Fn_71005896F4((u8*)self + 0xA0, r3);
            u64 v15 = self->mUnk90;
            u64 v16 = At<u64>((void*)v15, 0xD8);
            if (v16 != 0) {
                u64 v17 = self->mUnk30;
                u64 v18 = (u64)(s32)At<u32>((void*)v17, 0x28);
                if (!((u32)v18 == 0)) {
                    u64 v19 = At<u64>((void*)v17, 0x30);
                    u64 t8 = (u64)((u64)(s64)(s32)(u32)v18 * (u64)(s64)(s32)0x34u);
                    u8* l0 = (u8*)v19 + 0x20;
                    u8* e1 = (u8*)((u64)(l0 + (t8)));
                    for (;;) {
                        u64 r6 = Fn_FindKindByKey58A0F8(v16, l0 - 0x20);
                        if (!((u32)r6 > 0x3u)) {
                            switch ((u32)r6) {
                            case 0:
                                {
                                    u64 r7 = Fn_KeySlots818094_Find(v16, l0 - 0x20);
                                    u64 v20 = self->mUnkA0;
                                    At<u16>(frame, 0xC) = (u16)(u32)r7;
                                    if (!(v20 == 0)) {
                                        f32 v21 = At<f32>(l0, 0xC);
                                        Fn_SetSlotFloat7A6A78((u8*)v20 + 0x1D0, (frame + 0xC), v21);
                                    }
                                }
                                break;
                            case 1:
                                {
                                    u64 r9 = Fn_Slots77453C_FindState1(v16, l0 - 0x20);
                                    u64 v22 = self->mUnkA0;
                                    At<u16>(frame, 0xC) = (u16)(u32)r9;
                                    if (!(v22 == 0)) {
                                        u32 v23 = At<u32>(l0, 0x10);
                                        Fn_SetSlotValue58A168((u8*)v22 + 0x1D0, (frame + 0xC), (u64)v23);
                                    }
                                }
                                break;
                            case 2:
                                {
                                    u64 r11 = Fn_Slots77453C_FindState2(v16, l0 - 0x20);
                                    u64 v24 = self->mUnkA0;
                                    At<u16>(frame, 0xC) = (u16)(u32)r11;
                                    if (!(v24 == 0)) {
                                        Fn_SetSlotValue16_58A19C((u8*)v24 + 0x1D0, (frame + 0xC), l0 - 0x10);
                                    }
                                }
                                break;
                            case 3:
                                {
                                    u64 r13 = Fn_Slots77453C_FindState3(v16, l0 - 0x20);
                                    u64 v25 = self->mUnkA0;
                                    At<u16>(frame, 0xC) = (u16)(u32)r13;
                                    if (!(v25 == 0)) {
                                        Fn_SetSlotValue12_58A1D4((u8*)v25 + 0x1D0, (frame + 0xC), (u64)l0);
                                    }
                                }
                                break;
                            }
                        }
                        u8* nl0 = l0 + 0x34;
                        if ((u8*)nl0 != (u8*)e1) {
                            l0 = nl0;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
            }
            u64 v26 = At<u64>(a1, 0x6F0268);
            u64 v27 = At<u64>((void*)v26, 0x830);
            if (!(v27 == 0)) {
                u64 v28 = self->mUnkA0;
                u32 v29 = (u32)self->mUnkA8;
                u64 r15 = Fn_7100589820(v27, v28, (u8*)self + 0x80, (u64)v29);
                self->mUnkAC = (u32)r15;
                u64 v30 = self->mUnkA0;
                Fn_Init483570(v30, (u64)(u32)r15, v27);
            }
            Fn_710058973C((frame + 0x10));
        } else {
            u64 v31 = At<u64>(a1, 0x6F0268);
            u64 v32 = At<u64>((void*)v31, 0x828);
            if (!(v32 == 0)) {
                u32 v33 = (u32)self->mUnkA8;
                Fn_710058935C(v32, a1, (u8*)self + 0x80, v2, (u64)v33);
            }
            u64 v34 = self->mUnk00;
            u64 v35 = At<u64>((void*)v34, 0x10);
            u64 r19 = ((u64 (*)(void*))v35)(self);
            void* m76;
            if ((u32)r19 == 0x749749F1u) {
                m76 = (u8*)self + 0x18;
            } else {
                u64 v36 = self->mUnk20;
                void* m75;
                if (v36 != 0) {
                    m75 = (u8*)v36 + 0x18;
                } else {
                    m75 = G_71013CE3C0;
                }
                m76 = m75;
            }
            u32 v37 = At<u32>((void*)m76, 0x0);
            u32 v38 = G_71019C7180;
            u64 v39 = G_7101822E08;
            for (;;) {
                u32 t10 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                u32 t11 = (u32)(t10 + 0x1u);
                u32 t12 = t10;
                u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t13 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            At<u8>(frame, 0x4C) = 0x0;
            u32 v40 = G_71019C7168;
            At<u32>(frame, 0x10) = 0xFFFFFFFF;
            At<u32>(frame, 0x14) = v37;
            At<u32>(frame, 0x18) = 0xFFFFFFFF;
            At<u32>(frame, 0x50) = v38;
            At<u32>(frame, 0x54) = v40;
            At<u64>(frame, 0x58) = 0x0;
            At<u64>(frame, 0x60) = v39;
            for (;;) {
                u32 t14 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                u32 t15 = (u32)(t14 + 0x1u);
                u32 t16 = t14;
                u32 t17 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t16, t15, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t17 != 0) {
                    continue;
                } else {
                    break;
                }
            }
            u32 m82;
            for (;;) {
                u32 t18 = __atomic_load_n((u32*)((u8*)v39 + 0x8), __ATOMIC_ACQUIRE);
                u32 t19 = (u32)(t18 - 0x1u);
                u32 t20 = t18;
                u32 t21 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v39 + 0x8), &t20, t19, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t21 != 0) {
                    continue;
                } else {
                    m82 = t19;
                    break;
                }
            }
            if ((s32)m82 <= (s32)0x0u) {
                u64 v41 = At<u64>((void*)v39, 0x0);
                u64 v42 = At<u64>((void*)v41, 0x8);
                ((void (*)(u64))v42)(v39);
            }
            Fn_71000C4740((u8*)a1 + 0x6F0180, (frame + 0x10));
            u64 v43 = At<u64>(frame, 0x60);
            u32 m90;
            for (;;) {
                u32 t22 = __atomic_load_n((u32*)((u8*)v43 + 0x8), __ATOMIC_ACQUIRE);
                u32 t23 = (u32)(t22 - 0x1u);
                u32 t24 = t22;
                u32 t25 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v43 + 0x8), &t24, t23, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t25 != 0) {
                    continue;
                } else {
                    m90 = t23;
                    break;
                }
            }
            if ((s32)m90 <= (s32)0x0u) {
                u64 v44 = At<u64>(frame, 0x60);
                u64 v45 = At<u64>((void*)v44, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x8);
                ((u64 (*)(u64))v46)(v44);
            }
        }
    }
}
