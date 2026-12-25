// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000688C4(u64, u64, void*, u64) __asm__("Fn_71000688C4");
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_710076DA04(u64, void*, void*, u64) __asm__("Fn_710076DA04");
u64 Fn_710076DA0C(u64, void*, void*, u64) __asm__("Fn_710076DA0C");
u64 Fn_710076DA14(void*, void*, void*) __asm__("Fn_710076DA14");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj76D830 {
    u8 mPad0[0x18];
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

u64 Get76D830(Obj76D830* self, u8* a1, u8* a2);

// 0x710076D830
u64 Get76D830(Obj76D830* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x49434D4Fu) {
        if ((s32)v0 > (s32)0x26E1B6F6u) {
            if ((s32)v0 <= (s32)0x471243FEu) {
                if (v0 == 0x26E1B6F7u) {
                    u32 v1 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v1 & 0xF8u);
                    if (t0 == 0xD8u) {
                        u64 v2 = self->mUnk20;
                        u64 t1 = (u64)(a1) + 0x6F0280ull;
                        u64 v3 = At<u64>((void*)t1, 0x0);
                        u32 v4 = At<u32>(a2, 0x8);
                        u32 v5 = self->mUnk18;
                        u64 v6 = At<u64>((void*)v2, 0x90);
                        u64 v7 = At<u64>((void*)v3, 0x48);
                        u32 v8 = (u32)At<u16>((void*)v6, 0xC);
                        u64 t2 = (u64)(v7 + (u64)(u64)(u32)v8 * (u64)(u64)(u32)0x48u);
                        u64 t3 = (u64)(t2 + 0x14B8ull);
                        return Fn_71000688C4(t3, (u64)v5, a1, (u64)v4);
                    } else {
                        return (u64)(u64)self;
                    }
                } else {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self, a1);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18(self, a1);
                        } else {
                            return Fn_7100507A34(self, a1);
                        }
                    }
                }
            } else {
                if (v0 != 0x471243FFu) {
                    return Fn_710042FD18(self, a1);
                } else {
                    u32 v9 = (u32)self->mUnk1C;
                    u32 t4 = (u32)(v9 & 0xF8u);
                    if (t4 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v10 = At<u32>(a2, 0x8);
                        u64 t5 = (u64)(a1) + 0x6F0280ull;
                        u64 v11 = At<u64>((void*)t5, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0x48);
                        u64 t6 = (u64)(v12 + 0x14B0ull);
                        return Fn_710076DA0C(t6, a1, self, (u64)v10);
                    }
                }
            }
        } else {
            if (v0 != 0x108201A1u) {
                if (v0 != 0xB28D9C6Eu) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_710076DA14(self, a1, a2);
                }
            } else {
                u32 v13 = (u32)self->mUnk1C;
                u32 t7 = (u32)(v13 & 0xF8u);
                if (t7 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u32 v14 = At<u32>(a2, 0x8);
                    u64 t8 = (u64)(a1) + 0x6F0280ull;
                    u64 v15 = At<u64>((void*)t8, 0x0);
                    u64 v16 = At<u64>((void*)v15, 0x48);
                    u64 t9 = (u64)(v16 + 0x14B0ull);
                    return Fn_710076DA04(t9, a1, self, (u64)v14);
                }
            }
        }
    } else {
        if (v0 != 0x5844454Cu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self, a1);
            } else {
                if (v0 != 0x49435456u) {
                    return Fn_710042FD18(self, a1);
                } else {
                    return Fn_71005072C4(self, a1);
                }
            }
        } else {
            u64 v17 = self->mUnk20;
            u64 t10 = (u64)(a1) + 0x6F0280ull;
            u64 v18 = At<u64>((void*)t10, 0x0);
            u32 v19 = At<u32>(a2, 0x8);
            u32 v20 = self->mUnk18;
            u64 v21 = At<u64>((void*)v17, 0x90);
            u64 v22 = At<u64>((void*)v18, 0x48);
            u32 v23 = (u32)At<u16>((void*)v21, 0xC);
            u64 t11 = (u64)(v22 + (u64)(u64)(u32)v23 * (u64)(u64)(u32)0x48u);
            u64 t12 = (u64)(t11 + 0x14B8ull);
            return Fn_71000688C4(t12, (u64)v20, a1, (u64)v19);
        }
    }
}
