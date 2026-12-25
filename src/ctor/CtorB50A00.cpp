// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710042FD18() __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*) __asm__("Fn_7100507A34");
u64 Fn_71005FA794(void*) __asm__("Fn_71005FA794");
u64 Fn_7100B50B90(void*, u64, void*, u64) __asm__("Fn_7100B50B90");
u64 Fn_7100B50C54(void*, u64, void*, u64) __asm__("Fn_7100B50C54");
u64 Fn_7100B50D18(void*, u64, void*, u64) __asm__("Fn_7100B50D18");
u64 Fn_ActivateObject3C29A0(void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct ObjB50A00 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x53];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u64 mUnk78;  // 0x78
};

u64 InitB50A00(ObjB50A00* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x7100B50A00
u64 InitB50A00(ObjB50A00* self, u64 a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x20];
    u32 v0 = At<u32>(a2, 0x40);
    if (v0 != 0x5844454Cu) {
        if ((s32)v0 > (s32)0x41434D4Fu) {
            if ((s32)v0 <= (s32)0x49435455u) {
                if ((s32)v0 > (s32)0x42369908u) {
                    if (v0 == 0x42369909u) {
                        u64 v1 = At<u64>(a2, 0x48);
                        return Fn_7100B50D18(self, a1, a2, v1);
                    } else {
                        if (v0 != 0x49434D50u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_Node55868C_ClearPending(self);
                        }
                    }
                } else {
                    if (v0 == 0x41434D50u) {
                        return Fn_ActivateObject3C29A0(self);
                    } else {
                        if (v0 != 0x41435456u) {
                            return Fn_710042FD18();
                        } else {
                            return Fn_7100507A34(self);
                        }
                    }
                }
            } else {
                if (v0 != 0x4B56A956u) {
                    if (v0 == 0x49435456u) {
                        return Fn_71005072C4(self);
                    } else {
                        if (v0 != 0x6770D0BFu) {
                            return Fn_710042FD18();
                        } else {
                            u64 v2 = At<u64>(a2, 0x48);
                            return Fn_7100B50B90(self, a1, a2, v2);
                        }
                    }
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t0 = (u32)(v3 & 0xF8u);
                    u64 m2;
                    if (t0 != 0xD8u) {
                        m2 = (u64)(u64)self;
                    } else {
                        u64 v4 = self->mUnk78;
                        u64 m0;
                        if (v4 != 0) {
                            self->mUnk78 = 0x0;
                            u64 v5 = At<u64>((void*)v4, 0x0);
                            At<void*>(frame, 0x8) = self;
                            u64 v6 = At<u64>((void*)v5, 0x8);
                            ((void (*)(u64))v6)(v4);
                            u64 v7 = At<u64>(frame, 0x8);
                            m0 = v7;
                        } else {
                            m0 = (u64)(u64)self;
                        }
                        At<u8>((void*)m0, 0x70) = 0x0;
                        m2 = m0;
                    }
                    return m2;
                }
            }
        } else {
            if (v0 != 0xE86B71B2u) {
                if (v0 != 0xAE5F78F4u) {
                    return Fn_710042FD18();
                } else {
                    u64 v8 = At<u64>(a2, 0x48);
                    return Fn_7100B50C54(self, a1, a2, v8);
                }
            } else {
                u32 v9 = (u32)self->mUnk1C;
                u32 t1 = (u32)(v9 & 0xF8u);
                if (t1 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    self->mUnk70 = 0x1;
                    return Fn_71005FA794(self);
                }
            }
        }
    } else {
        u64 v10 = self->mUnk78;
        if (v10 != 0) {
            self->mUnk78 = 0x0;
            u64 v11 = At<u64>((void*)v10, 0x0);
            u64 v12 = At<u64>((void*)v11, 0x8);
            return ((u64 (*)(u64, u64, void*, u64, u64, u64, u64, u64))v12)(v10, v12, a2, a3, a4, a5, a6, a7);
        } else {
            return (u64)(u64)self;
        }
    }
}
