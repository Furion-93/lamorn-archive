// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_710058D234(u64, void*, void*, u64) __asm__("Fn_710058D234");
u64 Fn_7100B5CEF0(void*, void*, void*) __asm__("Fn_7100B5CEF0");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");
u64 Fn_Obj58D1F8_Dispatch(void*, void*, u64) __asm__("_ZN9Obj58D1F88DispatchEP11World58D1F8m");

struct ObjB5CD98 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u8 mUnk38;  // 0x38
};

void InitB5CD98(ObjB5CD98* self, u8* a1, u8* a2);

// 0x7100B5CD98
void InitB5CD98(ObjB5CD98* self, u8* a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0xBF22469Au) {
            if ((s32)v0 > (s32)0x41435455u) {
                if (v0 == 0x49435456u) {
                    Fn_71005072C4(self);
                    return;
                } else {
                    if (v0 == 0x49434D50u) {
                        Fn_Node55868C_ClearPending(self);
                        return;
                    } else {
                        if (v0 != 0x41435456u) {
                            Fn_710042FD18(self);
                            return;
                        } else {
                            Fn_7100507A34(self);
                            return;
                        }
                    }
                }
            } else {
                if (v0 == 0xBF22469Bu) {
                    Fn_7100B5CEF0(self, a1, a2);
                    return;
                } else {
                    if (v0 == 0xEE818F45u) {
                        u32 v1 = (u32)self->mUnk1C;
                        u32 t0 = (u32)(v1 & 0xF8u);
                        if (t0 != 0xD8u) {
                            return;
                        } else {
                            self->mUnk38 = 0x0;
                            u32 v2 = At<u32>(a2, 0x8);
                            Fn_Obj58D1F8_Dispatch(self, a1, (u64)v2);
                            return;
                        }
                    } else {
                        if (v0 != 0x41434D50u) {
                            Fn_710042FD18(self);
                            return;
                        } else {
                            Fn_ActivateObject3C29A0(self);
                            return;
                        }
                    }
                }
            }
        } else {
            if (v0 != 0xB5D1EE78u) {
                if (v0 != 0xACE4B9B5u) {
                    Fn_710042FD18(self);
                    return;
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (t1 == 0xD8u) {
                        u32 v4 = At<u32>(a2, 0x8);
                        u64 t2 = (u64)(a1) + 0x6F0268ull;
                        u64 v5 = At<u64>((void*)t2, 0x0);
                        u64 v6 = At<u64>((void*)v5, 0x7A8);
                        Fn_710058D234(v6, a1, self, (u64)v4);
                        return;
                    } else {
                        return;
                    }
                }
            } else {
                u32 v7 = (u32)self->mUnk1C;
                u32 t3 = (u32)(v7 & 0xF8u);
                if (t3 != 0xD8u) {
                    return;
                } else {
                    self->mUnk38 = 0x1;
                    u32 v8 = At<u32>(a2, 0x8);
                    Fn_Obj58D1F8_Dispatch(self, a1, (u64)v8);
                    return;
                }
            }
        }
    } else {
        u32 v9 = At<u32>(a2, 0x8);
        u64 t4 = (u64)(a1) + 0x6F0268ull;
        u64 v10 = At<u64>((void*)t4, 0x0);
        u64 v11 = At<u64>((void*)v10, 0x7A8);
        Fn_710058D234(v11, a1, self, (u64)v9);
        return;
    }
}
