// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_7100FE466C(void*, u64) __asm__("Fn_7100FE466C");
u64 Fn_7100FE4C90(void*, u64) __asm__("Fn_7100FE4C90");
u64 Fn_7100FE4D28(void*, u64) __asm__("Fn_7100FE4D28");
u64 Fn_7101030B98(void*) __asm__("Fn_7101030B98");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjFE43D8 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x103];
    u32 mUnk120;  // 0x120
    u8 mPad124[0x4];
    u8 mUnk128;  // 0x128
    u8 mPad129[0x7];
    u64 mUnk130;  // 0x130
};

u64 InitFE43D8(ObjFE43D8* self, u64 a1, u8* a2);

// 0x7100FE43D8
u64 InitFE43D8(ObjFE43D8* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0xCD35387u) {
        if ((s32)v0 > (s32)0xB8DB432Cu) {
            if (v0 == 0xB8DB432Du) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (!(t0 != 0xD8u)) {
                    u64 v2 = At<u64>(a2, 0x48);
                    u64 v3 = self->mUnk130;
                    u32 v4 = At<u32>((void*)v2, 0x8);
                    At<u32>((void*)v3, 0x0) = v4;
                }
                return (u64)(u64)self;
            } else {
                if (v0 == 0xC3617728u) {
                    u32 v5 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v5 & 0xF8u);
                    if (!(t1 != 0xD8u)) {
                        u64 v6 = At<u64>(a2, 0x48);
                        u32 v7 = At<u32>((void*)v6, 0x8);
                        self->mUnk120 = v7;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0xF7278325u) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v8 = (u32)self->mUnk1C;
                        u32 t2 = (u32)(v8 & 0xF8u);
                        u64 m4;
                        if (t2 != 0xD8u) {
                            m4 = (u64)(u64)self;
                        } else {
                            u32 v9 = (u32)self->mUnk128;
                            u64 m3;
                            if (v9 == 0) {
                                m3 = (u64)(u64)self;
                            } else {
                                u64 r1 = Fn_7100FE4D28(self, a1);
                                m3 = r1;
                            }
                            self->mUnk128 = 0x0;
                            m4 = m3;
                        }
                        return m4;
                    }
                }
            }
        } else {
            if (v0 == 0x91F1EF69u) {
                return Fn_7100FE466C(self, a1);
            } else {
                if (v0 == 0x9D33EF78u) {
                    u32 v10 = (u32)self->mUnk1C;
                    u32 t3 = (u32)(v10 & 0xF8u);
                    if (t3 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        return Fn_7101030B98((u8*)self + 0x50);
                    }
                } else {
                    if (v0 != 0xA0932CDAu) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v11 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v11 & 0xF8u);
                        if (!(t4 != 0xD8u)) {
                            self->mUnk128 = 0x1;
                        }
                        return (u64)(u64)self;
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0x41435455u) {
            if (v0 == 0xCD35388u) {
                u32 v12 = (u32)self->mUnk1C;
                u32 t5 = (u32)(v12 & 0xF8u);
                if (!(t5 != 0xD8u)) {
                    u64 v13 = At<u64>(a2, 0x48);
                    u64 v14 = self->mUnk130;
                    u32 v15 = At<u32>((void*)v13, 0x8);
                    u32 t6 = (u32)((v15 > 0x1u) ? v15 : 0x0u + 1);
                    At<u32>((void*)v14, 0x4) = t6;
                }
                return (u64)(u64)self;
            } else {
                if (v0 == 0x181E432Fu) {
                    u32 v16 = (u32)self->mUnk1C;
                    u32 t7 = (u32)(v16 & 0xF8u);
                    if (!(t7 != 0xD8u)) {
                        u64 v17 = self->mUnk130;
                        u32 v18 = At<u32>((void*)v17, 0x4);
                        u32 t8 = (u32)(v18 - 0x1u);
                        At<u32>((void*)v17, 0x8) = 0x0;
                        At<u32>((void*)v17, 0xC) = t8;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x41434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_ActivateObject3C29A0(self);
                    }
                }
            }
        } else {
            if ((s32)v0 > (s32)0x49435455u) {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100FE4C90(self, a1);
                    }
                }
            } else {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 != 0x49434D50u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_Node55868C_ClearPending(self);
                    }
                }
            }
        }
    }
}
