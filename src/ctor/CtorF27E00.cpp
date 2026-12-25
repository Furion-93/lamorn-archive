// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u32 G_71018C19E8 __asm__("g_71018C19E8");
extern u32 G_71018C19EC __asm__("g_71018C19EC");
extern u32 G_71018C19F0 __asm__("g_71018C19F0");
extern u8 G_71018C19F4[] __asm__("g_71018C19F4");
extern u32 G_71018C19F8 __asm__("g_71018C19F8");
u32 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u32 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u32 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u32 Fn_7100F28510(void*, u64, u64, void*) __asm__("Fn_7100F28510");
u32 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_GetTableEntry(u64, u64) __asm__("_Z13GetTableEntryP15EntryTableOwnerj");
u32 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjF27E00 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x14];
    u8 mUnk3C;  // 0x3C
};

u32 InitF27E00(ObjF27E00* self, u64 a1, u8* a2);

// 0x7100F27E00
u32 InitF27E00(ObjF27E00* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 > (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 != 0x41435456u) {
                    return Fn_710042FD18(self);
                } else {
                    return Fn_7100507A34(self);
                }
            }
        } else {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18(self);
                    } else {
                        u64 v1 = self->mUnk20;
                        u64 v2 = At<u64>((void*)v1, 0x90);
                        u64 r6 = Fn_GetTableEntry(v2, 0x17);
                        u64 v3 = At<u64>((void*)r6, 0x0);
                        u64 v4 = At<u64>((void*)v3, 0x38);
                        return ((u32 (*)(u64, void*, u64))v4)(r6, self, v4);
                    }
                }
            }
        }
    } else {
        if ((s32)v0 <= (s32)0xFEC0E24Du) {
            if (v0 == 0xBF21FD60u) {
                u32 v5 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v5 & 0xF8u);
                if (t0 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u32 v6 = At<u32>(G_71018C19F4, 0);
                    return Fn_7100F28510(self, a1, (u64)v6, (u8*)a2 + 0x8);
                }
            } else {
                if (v0 != 0xDED785FCu) {
                    return Fn_710042FD18(self);
                } else {
                    u32 v7 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v7 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v8 = G_71018C19F8;
                        return Fn_7100F28510(self, a1, (u64)v8, (u8*)a2 + 0x8);
                    }
                }
            }
        } else {
            if (v0 == 0xFEC0E24Eu) {
                u32 v9 = (u32)self->mUnk1C;
                u32 t2 = (u32)(v9 & 0xF8u);
                if (t2 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u32 v10 = G_71018C19F0;
                    return Fn_7100F28510(self, a1, (u64)v10, (u8*)a2 + 0x8);
                }
            } else {
                if (v0 == 0x1D55DB9Eu) {
                    u32 v11 = (u32)self->mUnk1C;
                    u32 t3 = (u32)(v11 & 0xF8u);
                    if (t3 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        self->mUnk3C = 0x1;
                        u32 v12 = G_71018C19E8;
                        return Fn_7100F28510(self, a1, (u64)v12, (u8*)a2 + 0x8);
                    }
                } else {
                    if (v0 != 0x20CAA525u) {
                        return Fn_710042FD18(self);
                    } else {
                        u32 v13 = (u32)self->mUnk1C;
                        u32 t4 = (u32)(v13 & 0xF8u);
                        if (t4 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            self->mUnk3C = 0x0;
                            u32 v14 = G_71018C19EC;
                            return Fn_7100F28510(self, a1, (u64)v14, (u8*)a2 + 0x8);
                        }
                    }
                }
            }
        }
    }
}
