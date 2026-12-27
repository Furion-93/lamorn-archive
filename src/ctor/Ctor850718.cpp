// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u64 G_7101833070 __asm__("g_7101833070");
void Fn_7100197680(void*, u64, void*) __asm__("Fn_7100197680");
void Fn_7100198BA0(u64) __asm__("Fn_7100198BA0");
u64 Fn_710020F894(u64) __asm__("Fn_710020F894");
u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100614170(u64, u64) __asm__("Fn_7100614170");
u32 Fn_7100850B54(void*, u64, void*, u64, u64) __asm__("Fn_7100850B54");
u32 Fn_7100850B7C(void*, u64) __asm__("Fn_7100850B7C");
u32 Fn_7100850BBC(void*, u64) __asm__("Fn_7100850BBC");
u64 Fn_7100A7FF58(void*) __asm__("Fn_7100A7FF58");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
void Fn_RemoveSlotEntry(u64, u64, u64) __asm__("_Z15RemoveSlotEntryP9EntrySlotim");
u64 Fn_TSharedArray_I5VoiceE(void*, u64) __asm__("_ZN12TSharedArrayI5VoiceE5eraseEP10TSharedPtrIS0_E");

struct Obj850718 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x38];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x30];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x38];
    u64 mUnk100;  // 0x100
    u64 mUnk108;  // 0x108
    u32 mUnk110;  // 0x110
    u32 mUnk114;  // 0x114
    u8 mUnk118;  // 0x118
    u8 mPad119[0x8F];
    u8 mUnk1A8;  // 0x1A8
    u8 mUnk1A9;  // 0x1A9
    u8 mUnk1AA;  // 0x1AA
    u8 mUnk1AB;  // 0x1AB
    u8 mPad1AC[0x1];
    u8 mUnk1AD;  // 0x1AD
    u8 mPad1AE[0x2];
    u32 mUnk1B0;  // 0x1B0
    u8 mPad1B4[0x134];
    u32 mUnk2E8;  // 0x2E8
    u32 mUnk2EC;  // 0x2EC
};

u32 Init850718(Obj850718* self, u64 a1, u8* a2, u64 a3, u64 a4);

// 0x7100850718
u32 Init850718(Obj850718* self, u64 a1, u8* a2, u64 a3, u64 a4) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xF9944479u) {
        switch (v0) {
            case 0xCC62E4F8: {
                u32 v17 = (u32)self->mUnk1C;
                u32 t4 = (u32)(v17 & 0xF8u);
                if (t4 == 0xD8u) {
                    self->mUnk1AB = 0x1;
                    return Fn_7100850B54(self, a1, (u8*)a2 + 0x8, a3, a4);
                } else {
                    u64 v18 = self->mUnk30;
                    u32 v19 = (u32)At<u8>((void*)v18, 0x11);
                    if (!(v19 == 0)) {
                        self->mUnk1AB = 0x1;
                    }
                    return (u64)(u64)self;
                }
            }
            case 0xC833C444: {
                u32 v2 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v2 & 0xF8u);
                u64 m26;
                if (t0 != 0xD8u) {
                    u64 v3 = self->mUnk30;
                    u32 v4 = (u32)At<u8>((void*)v3, 0x11);
                    if (!(v4 == 0)) {
                        self->mUnk1AB = 0x0;
                    }
                    m26 = (u64)(u64)self;
                } else {
                    u32 v5 = (u32)self->mUnk1AA;
                    u64 m20;
                    if (v5 != 0) {
                        Fn_7100197680(self, a1, (u8*)a2 + 0x8);
                        u64 v6 = self->mUnk48;
                        if (!(v6 == 0)) {
                            u32 v7 = (u32)self->mUnk1A8;
                            u32 v8 = (u32)self->mUnk1AA;
                            u64 v9 = At<u64>((void*)v6, 0x0);
                            u32 t1 = (u32)(((v7 != 0x0u) ? v8 == 0x0u : 0) ? 1 : 0);
                            u64 v10 = At<u64>((void*)v9, 0x10);
                            ((void (*)(u64, void*, u64))v10)(v6, (u8*)self + 0x40, (u64)t1);
                        }
                        u32 v11 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v11 & 0xF8u);
                        u32 m8;
                        if (t2 != 0xD8u) {
                            m8 = 0x0;
                        } else {
                            u32 v12 = (u32)self->mUnk1A8;
                            u32 m6;
                            if (v12 == 0) {
                                m6 = 0x0;
                            } else {
                                u32 v13 = self->mUnk2E8;
                                u32 t3 = (u32)((v13 != 0x0u) ? 1 : 0);
                                m6 = t3;
                            }
                            m8 = m6;
                        }
                        u64 v14 = self->mUnk88;
                        u64 m14;
                        if (v14 == 0) {
                            m14 = v14;
                        } else {
                            u64 v15 = At<u64>((void*)v14, 0x0);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            u64 r4 = ((u64 (*)(u64, void*, u64))v16)(v14, (u8*)self + 0x80, (u64)m8);
                            m14 = r4;
                        }
                        m20 = m14;
                    } else {
                        m20 = (u64)(u64)self;
                    }
                    self->mUnk1AB = 0x0;
                    m26 = m20;
                }
                return m26;
            }
            case 0xB72EB7B8: {
                u64 v1 = At<u64>(a2, 0x48);
                return Fn_7100850BBC(self, v1);
            }
            default:
                return Fn_710042FD18(self);
        }
    } else {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            switch (v0) {
                case 0x41435456:  // 'ACTV'
                    return Fn_7100507A34(self);
                case 0xF994447A: {  // cold
                    u64 v20 = At<u64>(a2, 0x48);  // cold
                    return Fn_7100850B7C(self, v20);  // cold
                }  // cold
                case 0x41434D50:  // 'ACMP'  // cold
                    return Fn_ActivateObject3C29A0(self);  // cold
                default:  // cold
                    return Fn_710042FD18(self);  // cold
            }
        } else {
            if (v0 != 0x5844454Cu) {
                if (v0 == 0x49434D50u) {
                    return Fn_Node55868C_ClearPending(self);
                } else {
                    if (v0 != 0x49435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71005072C4(self);
                    }
                }
            } else {
                u64 v21 = self->mUnk88;
                if (!(v21 == 0)) {
                    u64 v22 = At<u64>((void*)v21, 0x0);
                    u64 v23 = At<u64>((void*)v22, 0x8);
                    ((void (*)(u64, void*))v23)(v21, (u8*)self + 0x80);
                }
                u64 v24 = self->mUnk48;
                self->mUnk88 = 0x0;
                if (!(v24 == 0)) {
                    u64 v25 = At<u64>((void*)v24, 0x0);
                    u64 v26 = At<u64>((void*)v25, 0x8);
                    ((void (*)(u64, void*))v26)(v24, (u8*)self + 0x40);
                }
                u32 v27 = (u32)self->mUnk118;
                self->mUnk48 = 0x0;
                if (v27 != 0) {
                    u64 v28 = self->mUnk100;
                    if (!(v28 == 0)) {
                        u32 v29 = self->mUnk110;
                        u32 v30 = self->mUnk114;
                        Fn_RemoveSlotEntry(v28, (u64)v29, (u64)v30);
                    }
                    u64 v31 = self->mUnk108;
                    u32 m48;
                    for (;;) {
                        u32 t5 = __atomic_load_n((u32*)((u8*)v31 + 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = (u32)(t5 - 0x1u);
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v31 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 != 0) {
                            continue;
                        } else {
                            m48 = t6;
                            break;
                        }
                    }
                    if (!((s32)m48 > (s32)0x0u)) {
                        u64 v32 = self->mUnk108;
                        u64 v33 = At<u64>((void*)v32, 0x0);
                        u64 v34 = At<u64>((void*)v33, 0x8);
                        ((void (*)(u64))v34)(v32);
                    }
                }
                u64 v35 = self->mUnkC0;
                self->mUnk118 = 0x0;
                u64 m65;
                if (v35 != 0) {
                    self->mUnkC0 = 0x0;
                    u64 v36 = At<u64>((void*)v35, 0x0);
                    u64 v37 = At<u64>((void*)v36, 0x8);
                    u64 r17 = ((u64 (*)(u64))v37)(v35);
                    m65 = r17;
                } else {
                    m65 = v35;
                }
                u32 v38 = (u32)self->mUnk1A9;
                u64 m71;
                if (v38 != 0) {
                    u32 v39 = self->mUnk18;
                    u64 r18 = Fn_7100614170((u64)v39, 0x0);
                    self->mUnk1A9 = 0x0;
                    m71 = r18;
                } else {
                    m71 = m65;
                }
                u32 v40 = (u32)self->mUnk1AD;
                u64 m77;
                if (v40 != 0) {
                    self->mUnk2EC = 0x0;
                    self->mUnk1AD = 0x0;
                    u64 r19 = Fn_7100A7FF58(self);
                    m77 = r19;
                } else {
                    m77 = m71;
                }
                u32 v41 = self->mUnk1B0;
                u64 m83;
                if (v41 != 0) {
                    u32 v42 = self->mUnk18;
                    u64 r20 = Fn_710020F894((u64)v42);
                    self->mUnk1B0 = 0x0;
                    m83 = r20;
                } else {
                    m83 = m77;
                }
                u32 v43 = (u32)self->mUnk1A8;
                u64 m113;
                if (v43 == 0) {
                    m113 = m83;
                } else {
                    u32 v44 = self->mUnk18;
                    u64 v45 = G_7101833070;
                    u64 v46 = At<u64>((void*)v45, 0x28);
                    u64 v47 = (u64)(s32)At<u32>((void*)v45, 0x20);
                    u64 m102;
                    if ((u32)v47 == 0) {
                        u64 t9 = (u64)(v46 + (v47 << 4));
                        u64 m89;
                        if (v46 != t9) {
                            u64 v48 = At<u64>((void*)v46, 0x0);
                            Fn_7100198BA0(v48);
                            u64 r22 = Fn_TSharedArray_I5VoiceE((u8*)v45 + 0x20, v46);
                            m89 = r22;
                        } else {
                            m89 = m83;
                        }
                        m102 = m89;
                    } else {
                        u64 t10 = (u64)(v47 << 4);
                        u64 m95;
                        u64 l0 = t10;
                        u64 l1 = v46;
                        for (;;) {
                            u64 v49 = At<u64>((void*)l1, 0x0);
                            if (v49 == 0) {
                                u64 t11 = (u64)(l0 - 0x10ull);
                                if (l0 != 0x10ull) {
                                    u64 nl0 = t11;
                                    u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                                    l0 = nl0;
                                    l1 = nl1;
                                    continue;
                                } else {
                                    m95 = m83;
                                    break;
                                }
                            } else {
                                u32 v50 = At<u32>((void*)v49, 0x4);
                                if (v50 == v44) {
                                    u64 t12 = (u64)(v46 + (v47 << 4));
                                    if (l1 != t12) {
                                        u64 v51 = At<u64>((void*)l1, 0x0);
                                        Fn_7100198BA0(v51);
                                        u64 r24 = Fn_TSharedArray_I5VoiceE((u8*)v45 + 0x20, l1);
                                        m95 = r24;
                                        break;
                                    } else {
                                        m95 = m83;
                                        break;
                                    }
                                } else {
                                    u64 t13 = (u64)(l0 - 0x10ull);
                                    if (l0 != 0x10ull) {
                                        u64 nl0 = t13;
                                        u64 nl1 = (u64)(u64)(u8*)l1 + 0x10;
                                        l0 = nl0;
                                        l1 = nl1;
                                        continue;
                                    } else {
                                        m95 = m83;
                                        break;
                                    }
                                }
                            }
                        }
                        m102 = m95;
                    }
                    u64 v52 = (u64)(s32)At<u32>((void*)v45, 0x10);
                    if (!((u32)v52 == 0)) {
                        u64 v53 = At<u64>((void*)v45, 0x18);
                        u64 t14 = (u64)(v52 << 4);
                        u64 l2 = v53;
                        u64 l3 = t14;
                        for (;;) {
                            u64 v54 = At<u64>((void*)l2, 0x0);
                            if (v54 == 0) {
                                u64 t15 = (u64)(l3 - 0x10ull);
                                if (l3 != 0x10ull) {
                                    u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                                    u64 nl3 = t15;
                                    l2 = nl2;
                                    l3 = nl3;
                                    continue;
                                } else {
                                    break;
                                }
                            } else {
                                u32 v55 = At<u32>((void*)v54, 0x4);
                                if (v55 == v44) {
                                    if (l3 == 0) {
                                        break;
                                    } else {
                                        At<u8>((void*)v54, 0x8) = 0x1;
                                        break;
                                    }
                                } else {
                                    u64 t16 = (u64)(l3 - 0x10ull);
                                    if (l3 != 0x10ull) {
                                        u64 nl2 = (u64)(u64)(u8*)l2 + 0x10;
                                        u64 nl3 = t16;
                                        l2 = nl2;
                                        l3 = nl3;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    self->mUnk1A8 = 0x0;
                    m113 = m102;
                }
                return m113;
            }
        }
    }
}
