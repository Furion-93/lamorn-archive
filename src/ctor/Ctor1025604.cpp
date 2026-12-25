// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj1025604 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x1B];
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u8 mUnk40;  // 0x40
};

u64 Init1025604(Obj1025604* self, u64 a1, u8* a2);

// 0x7101025604
u64 Init1025604(Obj1025604* self, u64 a1, u8* a2) {
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x41434D4Fu) {
        if ((s32)v0 <= (s32)0xA46ECA7Fu) {
            if (v0 == 0xA29C3474u) {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (!(t0 != 0xD8u)) {
                    u64 v2 = At<u64>(a2, 0x48);
                    u32 v3 = At<u32>((void*)v2, 0x8);
                    self->mUnk38 = v3;
                }
                return (u64)(u64)self;
            } else {
                if (v0 != 0xA3E5E956u) {
                    return Fn_710042FD18();
                } else {
                    u32 v4 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v4 & 0xF8u);
                    if (!(t1 != 0xD8u)) {
                        u32 v5 = self->mUnk38;
                        u32 v6 = self->mUnk3C;
                        u32 t2 = (u32)(v5 + 0x1u);
                        u32 t3 = (u32)(v6 + 0x1u);
                        u32 t4 = (u32)(t3 == 0 ? 0 : ((s32)t2 == (u32)1 << 31 && (s32)t3 == -1) ? (s32)t2 : (s32)t2 / (s32)t3);
                        u32 t5 = (u32)(t2 - t4 * t3);
                        self->mUnk38 = t5;
                    }
                    return (u64)(u64)self;
                }
            }
        } else {
            if (v0 == 0xA46ECA80u) {
                u32 v7 = (u32)self->mUnk1C;
                u32 t6 = (u32)(v7 & 0xF8u);
                if (!(t6 != 0xD8u)) {
                    u32 v8 = self->mUnk38;
                    u32 v9 = self->mUnk3C;
                    u32 t7 = (u32)(v8 - 0x1u);
                    u32 t8 = (u32)(v9 + 0x1u);
                    u32 t9 = (u32)(t8 == 0 ? 0 : ((s32)t7 == (u32)1 << 31 && (s32)t8 == -1) ? (s32)t7 : (s32)t7 / (s32)t8);
                    u32 t10 = (u32)(t7 - t9 * t8);
                    self->mUnk38 = t10;
                    if (!(((t10 >> 31) & 1) == 0)) {
                        u32 t11 = (u32)(t10 + t8);
                        self->mUnk38 = t11;
                    }
                }
                return (u64)(u64)self;
            } else {
                if (v0 == 0xF3B929ABu) {
                    u32 v10 = (u32)self->mUnk1C;
                    u32 t12 = (u32)(v10 & 0xF8u);
                    if (!(t12 != 0xD8u)) {
                        u32 v11 = self->mUnk38;
                        u32 v12 = self->mUnk3C;
                        u32 t13 = (u32)(v11 + 0x1u);
                        u32 t14 = (u32)(((s32)t13 >= (s32)v12) ? v12 : v11 + 1);
                        self->mUnk38 = t14;
                    }
                    return (u64)(u64)self;
                } else {
                    if (v0 != 0x16ACA421u) {
                        return Fn_710042FD18();
                    } else {
                        u32 v13 = (u32)self->mUnk1C;
                        u32 t15 = (u32)(v13 & 0xF8u);
                        if (t15 != 0xD8u) {
                            return (u64)(u64)self;
                        } else {
                            u64 v14 = At<u64>(a2, 0x48);
                            u32 v15 = At<u32>((void*)v14, 0x8);
                            u32 t16 = (u32)(((s32)v15 > (s32)0x1u) ? v15 : 0x0u + 1);
                            self->mUnk3C = t16;
                            self->mUnk40 = 0x1;
                            return (u64)(u64)self;
                        }
                    }
                }
            }
        }
    } else {
        if ((s32)v0 > (s32)0x49434D4Fu) {
            if (v0 == 0x49434D50u) {
                return Fn_Node55868C_ClearPending(self);
            } else {
                if (v0 == 0x49435456u) {
                    return Fn_71005072C4(self);
                } else {
                    if (v0 != 0x5844454Cu) {
                        return Fn_710042FD18();
                    } else {
                        return (u64)(u64)self;
                    }
                }
            }
        } else {
            if (v0 == 0x41434D50u) {
                return Fn_ActivateObject3C29A0(self);
            } else {
                if (v0 == 0x41435456u) {
                    return Fn_7100507A34(self);
                } else {
                    if (v0 != 0x42E8F8F0u) {
                        return Fn_710042FD18();
                    } else {
                        u32 v16 = (u32)self->mUnk1C;
                        u32 t17 = (u32)(v16 & 0xF8u);
                        if (!(t17 != 0xD8u)) {
                            u32 v17 = self->mUnk38;
                            u32 t18 = (u32)(((s32)v17 > (s32)0x1u) ? v17 : 0x0u + 1);
                            u32 t19 = (u32)(t18 - 0x1u);
                            self->mUnk38 = t19;
                        }
                        return (u64)(u64)self;
                    }
                }
            }
        }
    }
}
