// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18(void*) __asm__("Fn_710042FD18");
u64 Fn_71004A2AE4(void*, void*, f32, f32, f32) __asm__("Fn_71004A2AE4");
u64 Fn_71004A2FF8(void*, void*, f32, f32, f32) __asm__("Fn_71004A2FF8");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
void Fn_EraseRecord506F94(u64, u64) __asm__("_Z17EraseRecord506F94P17RecordOwner506F94j");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjC383B0 {
    u8 mPad0[0x48];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x10];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x8];
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x4];
    u8 mUnkAC;  // 0xAC
    u8 mPadAD[0x3];
    u8 mUnkB0;  // 0xB0
    u8 mUnkB1;  // 0xB1
};

u64 InitC383B0(ObjC383B0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2);

// 0x7100C383B0
u64 InitC383B0(ObjC383B0* self, u8* a1, u8* a2, f32 f0, f32 f1, f32 f2) {
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x66A440C8u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_71004A2AE4(self, a1, f0, f1, f2);
                    }
                }
            }
        } else {
            if (v0 == 0xB1E0E07Cu) {
                return Fn_71004A2FF8(self, a1, f0, f1, f2);
            } else {
                if (v0 == 0x41434D50u) {
                    return Fn_ActivateObject3C29A0(self);
                } else {
                    if (v0 != 0x41435456u) {
                        return Fn_710042FD18(self);
                    } else {
                        return Fn_7100507A34(self);
                    }
                }
            }
        }
    } else {
        u32 v1 = (u32)self->mUnkB1;
        self->mUnkB0 = 0x0;
        if (v1 != 0) {
            u32 v2 = self->mUnk98;
            if (!((u32)(v2 + 0x1u) == 0)) {
                u64 t0 = (u64)(a1) + 0x6F0260ull;
                u64 v3 = At<u64>((void*)t0, 0x0);
                u64 v4 = (u64)(s32)At<u32>((void*)v3, 0x1068);
                if (!((u32)v4 == 0)) {
                    u64 v5 = At<u64>((void*)v3, 0x1070);
                    u64 t1 = (u64)(v4 << 3);
                    u64 l0 = (u64)(u64)self;
                    u64 l1 = t1;
                    u64 l2 = v5;
                    for (;;) {
                        u64 v6 = At<u64>((void*)l2, 0x0);
                        u64 t2 = (u64)((u8*)v6) + 0x23624ull;
                        u32 v7 = At<u32>((void*)t2, 0x0);
                        if (v7 == v2) {
                            u32 v8 = self->mUnkA4;
                            Fn_EraseRecord506F94(v6, (u64)v8);
                            break;
                        } else {
                            u64 t3 = (u64)(l1 - 0x8ull);
                            if (l1 != 0x8ull) {
                                u64 nl0 = v6;
                                u64 nl1 = t3;
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                }
            }
            self->mUnkA4 = 0xFFFFFFFF;
            self->mUnkB1 = 0x0;
            self->mUnkAC = 0x0;
        }
        u64 v9 = self->mUnk80;
        self->mUnk98 = 0xFFFFFFFF;
        if (v9 != 0) {
            self->mUnk80 = 0x0;
            u64 v10 = At<u64>((void*)v9, 0x0);
            u64 v11 = At<u64>((void*)v10, 0x8);
            ((void (*)(u64))v11)(v9);
        }
        u64 v12 = self->mUnk48;
        if (!(v12 == 0)) {
            u64 v13 = At<u64>((void*)v12, 0x0);
            u64 v14 = At<u64>((void*)v13, 0x8);
            ((void (*)(u64, void*))v14)(v12, (u8*)self + 0x40);
        }
        u64 v15 = self->mUnk80;
        self->mUnk48 = 0x0;
        if (v15 != 0) {
            self->mUnk80 = 0x0;
            u64 v16 = At<u64>((void*)v15, 0x0);
            u64 v17 = At<u64>((void*)v16, 0x8);
            return ((u64 (*)(u64, u64))v17)(v15, v17);
        } else {
            return v15;
        }
    }
}
