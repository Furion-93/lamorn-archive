// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71003F068C(void*, u64) __asm__("Fn_71003F068C");
u32 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u32 Fn_710090AD60(void*, void*, f32, f32, f32) __asm__("Fn_710090AD60");
u32 Fn_7100B734CC(void*, void*, u64) __asm__("Fn_7100B734CC");
u32 Fn_7100FDB0E8(void*, void*) __asm__("Fn_7100FDB0E8");
u32 Fn_7100FDB138(void*, void*) __asm__("Fn_7100FDB138");
u32 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
void Fn_ActiveList43F518_SetActive(u64, void*, void*, u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u32 Fn_ApplyDescF1D8D4(void*, void*, u64) __asm__("_Z15ApplyDescF1D8D4P11StateF1D8D4PK10DescF1D8D4i");
u64 Fn_FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u32 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB73158 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x658];
    u64 mUnk690;  // 0x690
    u8 mPad698[0x8];
    u8 mUnk6A0;  // 0x6A0
    u8 mPad6A1[0x1F];
    u64 mUnk6C0;  // 0x6C0
    u8 mPad6C8[0x50];
    u64 mUnk718;  // 0x718
};

u32 InitB73158(ObjB73158* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100B73158
u32 InitB73158(ObjB73158* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 <= (s32)0x41434D4Fu) {
            if ((s32)v0 > (s32)0x113D8A3Cu) {
                if (v0 != 0x38086FC4u) {
                    if (v0 == 0x113D8A3Du) {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_7100B734CC(self, a1, v1);
                    } else {
                        if (v0 != 0x20BE6E2Au) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            u32 v2 = (u32)self->mUnk1C;
                            u32 t0 = (u32)(v2 & 0xF8u);
                            if (t0 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                return Fn_7100FDB0E8(self, a1);
                            }
                        }
                    }
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (!(t1 != 0xD8u)) {
                        self->mUnk6A0 = 0x1;
                    }
                    return (u64)(u64)self;
                }
            } else {
                if ((s32)v0 <= (s32)0x7072ABu) {
                    if (v0 == 0xB1421D0Du) {
                        u32 v4 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v4 & 0xF8u);
                        if (t2 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            return Fn_710090AD60(self, a1, f0, f1, f2);
                        }
                    } else {
                        if (v0 == 0xC2352153u) {
                            u32 v5 = (u32)self->mUnk1C;
                            u32 t3 = (u32)(v5 & 0xF8u);
                            if (t3 != 0xD8u) {
                                return (u64)(u64)self;
                            } else {
                                u64 v6 = At<u64>(a2, 0x48);
                                return Fn_7100FDB138(self, (u8*)v6 + 0x8);
                            }
                        } else {
                            if (v0 != 0xEF167BF8u) {
                                return Fn_710042FD18(self, a1);
                            } else {
                                u32 v7 = (u32)self->mUnk1C;
                                u32 t4 = (u32)(v7 & 0xF8u);
                                if (t4 != 0xD8u) {
                                    return (u64)(u64)self;
                                } else {
                                    u64 v8 = self->mUnk30;
                                    return Fn_ApplyDescF1D8D4((u8*)self + 0x3C, (u8*)v8 + 0x8, 0x1);
                                }
                            }
                        }
                    }
                } else {
                    if (v0 != 0x7072ACu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        u32 v9 = (u32)self->mUnk1C;
                        u32 t5 = (u32)(v9 & 0xF8u);
                        if (!(t5 != 0xD8u)) {
                            self->mUnk6A0 = 0x0;
                        }
                        return (u64)(u64)self;
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self, a1);
                } else {
                    if (v0 == 0x49434D50u) {
                        return Fn_Node55868C_ClearPending(self, a1);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_7100507A34(self, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_ActivateObject3C29A0(self, a1);
                }
            }
        }
    } else {
        u64 r14 = Fn_FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x2D514AD0);
        if (!((u32)((u32)r14 + 0x1u) == 0)) {
            u32 t6 = (u32)((u32)r14 & 0x1FFFFu);
            u64 t7 = (u64)((u64)(u64)a1 + ((u64)(u32)t6 << 4));
            u64 t8 = (u64)((u8*)t7) + 0x570160ull;
            u64 v10 = At<u64>((void*)t8, 0x0);
            if (!(v10 == 0)) {
                u32 v11 = At<u32>((void*)v10, 0x18);
                if (!(v11 != (u32)r14)) {
                    u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                    u32 t9 = (u32)(v12 & 0x6u);
                    if (!(t9 != 0x2u)) {
                        u64 v13 = At<u64>((void*)v10, 0x0);
                        u64 v14 = At<u64>((void*)v13, 0x10);
                        u64 r15 = ((u64 (*)(u64))v14)(v10);
                        if (!((u32)r15 != 0xBDE4AB05u)) {
                            At<u64>((void*)v10, 0x80) = 0x0;
                        }
                    }
                }
            }
        }
        u64 v15 = self->mUnk690;
        u64 m12;
        if (v15 != 0) {
            Fn_ActiveList43F518_SetActive(v15, a1, self, 0x0);
            u64 r17 = Fn_71003F068C((u8*)self + 0x690, 0x0);
            m12 = r17;
        } else {
            m12 = v15;
        }
        u64 v16 = self->mUnk718;
        u64 m16;
        if (v16 != (u64)(u64)((u8*)self + 0x700)) {
            u64 m14;
            u64 l0 = m12;
            u64 l1 = v16;
            for (;;) {
                u64 v17 = self->mUnk6C0;
                u64 v18 = At<u64>((void*)v17, 0x8);
                u64 r18 = ((u64 (*)(void*, u64))v18)((u8*)self + 0x6C0, l1);
                u64 v19 = self->mUnk718;
                if (v19 == (u64)(u64)((u8*)self + 0x700)) {
                    m14 = r18;
                    break;
                } else {
                    u64 nl0 = r18;
                    u64 nl1 = v19;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                }
            }
            m16 = m14;
        } else {
            m16 = m12;
        }
        return m16;
    }
}
