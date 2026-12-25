// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71009AB2F4(void*, u64) __asm__("Fn_71009AB2F4");
u64 Fn_71009AB338(void*, u64) __asm__("Fn_71009AB338");
u64 Fn_71009AB36C(void*, u64) __asm__("Fn_71009AB36C");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Comp70830C_NotifyListener(void*) __asm__("_ZN10Comp70830C14NotifyListenerEv");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj9AB110 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x2B];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x44];
    u8 mUnk94;  // 0x94
};

u64 Init9AB110(Obj9AB110* self, u64 a1, u8* a2);

// 0x71009AB110
u64 Init9AB110(Obj9AB110* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xF4BD4F3Du) {
            if ((s32)v0 > (s32)0x41435455u) {
                if ((s32)v0 > (s32)0x6CF96C33u) {
                    if (v0 != 0x6CF96C34u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71009AB36C(self, a1);
                    }
                } else {
                    if (v0 == 0x41435456u) {
                        return Fn_7100507A34(self);
                    } else {
                        if (v0 == 0x49434D50u) {
                            return Fn_Node55868C_ClearPending(self);
                        } else {
                            if (v0 != 0x49435456u) {
                                return Fn_710042FD18(self);
                            } else {
                                return Fn_71005072C4(self);
                            }
                        }
                    }
                }
            } else {
                if (v0 == 0xF4BD4F3Eu) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_71009AB338(self, a1);
                    }
                } else {
                    if (v0 != 0x3CE5A0F8u) {
                        if (v0 != 0x41434D50u) {
                            return Fn_710042FD18(self);
                        } else {
                            return Fn_ActivateObject3C29A0(self);
                        }
                    } else {
                        u32 v2 = (u32)self->mUnk1C;
                        u32 t1 = (u32)(v2 & 0xF8u);
                        if (t1 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u32 v3 = (u32)self->mUnk94;
                            u32 t2 = (u32)(v3 | 0x40u);
                            self->mUnk94 = (u8)t2;
                            return Fn_Comp70830C_NotifyListener(self);
                        }
                    }
                }
            }
        } else {
            if (v0 != 0x8BE293BCu) {
                if (v0 != 0xA9569E45u) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v4 = (u32)self->mUnk1C;
                    u32 t3 = (u32)(v4 & 0xF8u);
                    if (t3 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v5 = (u32)self->mUnk94;
                        u32 t4 = (u32)(v5 & 0xFFFFFFBFu);
                        self->mUnk94 = (u8)t4;
                        return Fn_Comp70830C_NotifyListener(self);
                    }
                }
            } else {
                return Fn_71009AB2F4(self, a1);
            }
        }
    } else {
        u64 v6 = self->mUnk48;
        u64 m0;
        if (v6 == 0) {
            m0 = v6;
        } else {
            u64 v7 = At<u64>((void*)v6, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x8);
            u64 r13 = ((u64 (*)(u64, void*))v8)(v6, (u8*)self + 0x40);
            m0 = r13;
        }
        self->mUnk48 = 0x0;
        return m0;
    }
}
