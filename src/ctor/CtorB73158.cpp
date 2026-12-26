// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ResetTargetsTo(void*, u64) __asm__("Fn_71003F068C");
u32 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u32 HandleICTV(void*, void*) __asm__("Fn_71005072C4");
u32 HandleACTV(void*, void*) __asm__("Fn_7100507A34");
u32 Fn_710090AD60(void*, void*, f32, f32, f32) __asm__("Fn_710090AD60");
u32 Fn_7100B734CC(void*, void*, u64) __asm__("Fn_7100B734CC");
u32 Fn_7100FDB0E8(void*, void*) __asm__("Fn_7100FDB0E8");
u32 Fn_7100FDB138(void*, void*) __asm__("Fn_7100FDB138");
u32 ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
void ActiveList43F518_SetActive(u64, void*, void*,
                                u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");
u32 ApplyDescF1D8D4(void*, void*, u64) __asm__("_Z15ApplyDescF1D8D4P11StateF1D8D4PK10DescF1D8D4i");
u64 FindLinkedTarget0A6F8C(void*, void*, u64) __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");
u32 Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB73158 {
    u8 mPad00[0x1C];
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
                        return Fn_7100B734CC(self, a1, At<u64>(a2, 0x48));
                    } else {
                        if (v0 != 0x20BE6E2Au) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                                return (u64)self;
                            } else {
                                return Fn_7100FDB0E8(self, a1);
                            }
                        }
                    }
                } else {
                    if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                        self->mUnk6A0 = 1;
                    }
                    return (u64)self;
                }
            } else {
                if ((s32)v0 <= (s32)0x7072ABu) {
                    if (v0 == 0xB1421D0Du) {
                        if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                            return (u64)self;
                        } else {
                            return Fn_710090AD60(self, a1, f0, f1, f2);
                        }
                    } else {
                        if (v0 == 0xC2352153u) {
                            if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                                return (u64)self;
                            } else {
                                return Fn_7100FDB138(self, At<u8*>(a2, 0x48) + 0x8);
                            }
                        } else {
                            if (v0 != 0xEF167BF8u) {
                                return Fn_710042FD18(self, a1);
                            } else {
                                if ((self->mUnk1C & 0xF8u) != 0xD8u) {
                                    return (u64)self;
                                } else {
                                    return ApplyDescF1D8D4((u8*)self + 0x3C, ((u8*)self->mUnk30) + 0x8, 1);
                                }
                            }
                        }
                    }
                } else {
                    if (v0 != 0x7072ACu) {
                        return Fn_710042FD18(self, a1);
                    } else {
                        if ((self->mUnk1C & 0xF8u) == 0xD8u) {
                            self->mUnk6A0 = 0;
                        }
                        return (u64)self;
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x49435456u) {
                    return HandleICTV(self, a1);
                } else {
                    if (v0 == 0x49434D50u) {
                        return Node55868C_ClearPending(self, a1);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return HandleACTV(self, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x41434D50u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return ActivateObject3C29A0(self, a1);
                }
            }
        }
    } else {
        u64 r14 = FindLinkedTarget0A6F8C(self, (u8*)a1 + 0x38, 0x2D514AD0);
        if (!((u32)((u32)r14 + 1) == 0)) {
            u8* t7 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r14 & 0x1FFFFu) << 4)));
            u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
            u64 v10 = At<u64>(t8, 0);
            if (v10 != 0) {
                if (!(At<u32>(v10, 0x18) != (u32)r14)) {
                    if ((At<u8>(v10, 0x1C) & 6) == 2) {
                        u64 r15 = ((u64 (*)(u64))VtableEntry(v10, 0x10))(v10);
                        if ((u32)r15 == 0xBDE4AB05u) {
                            At<u64>(v10, 0x80) = 0;
                        }
                    }
                }
            }
        }
        u64 v15 = self->mUnk690;
        u64 m12;
        if (v15 != 0) {
            ActiveList43F518_SetActive(v15, a1, self, 0);
            u64 r17 = ResetTargetsTo((u8*)self + 0x690, 0);
            m12 = r17;
        } else {
            m12 = v15;
        }
        u64 v16 = self->mUnk718;
        u64 m16;
        if (v16 != (u64)((u8*)self + 0x700)) {
            u64 m14;
            u64 l0 = m12;
            u64 l1 = v16;
            for (;;) {
                u64 r18 = ((u64 (*)(void*, u64))At<u64>((u8*)self->mUnk6C0, 0x8))((u8*)self + 0x6C0, l1);
                u64 v19 = self->mUnk718;
                if (v19 == (u64)((u8*)self + 0x700)) {
                    m14 = r18;
                    break;
                } else {
                    l0 = r18;
                    l1 = v19;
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
