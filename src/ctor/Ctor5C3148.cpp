// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71000688C4(u64, u64, u64, u64) __asm__("Fn_71000688C4");
u64 Fn_710006914C(void*, void*, u64) __asm__("Fn_710006914C");
Result Fn_7100069CE0(void*, void*, void*, u64) __asm__("Fn_7100069CE0") NOCAPTURE;
void Fn_7100069D1C(void*) __asm__("Fn_7100069D1C") NOCAPTURE;
void Fn_7100069D94(void*, void*) __asm__("Fn_7100069D94") NOCAPTURE;
u64 Fn_710042FD18(void*, void*) __asm__("Fn_710042FD18");
u64 Fn_71005072C4(void*, void*) __asm__("Fn_71005072C4");
u64 Fn_7100507A34(void*, void*) __asm__("Fn_7100507A34");
u64 Fn_71005C3318(void*, void*, void*) __asm__("Fn_71005C3318");
u64 Fn_71005C3564(void*, void*, void*) __asm__("Fn_71005C3564");
u64 Fn_7100654D7C(void*, void*, u64) __asm__("Fn_7100654D7C");
u64 Fn_ActivateObject3C29A0(void*, void*) __asm__("_Z20ActivateObject3C29A0P23ActivatableObject3C29A0PvS1_");
u64 Fn_Node55868C_ClearPending(void*, void*) __asm__("_ZN10Node55868C12ClearPendingEPvS0_");

struct Obj5C3148 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
};

u64 Init5C3148(Obj5C3148* self, u8* a1, u8* a2);

// 0x71005C3148
u64 Init5C3148(Obj5C3148* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x40];
    u32 v0 = At<u32>(a2, 0x40);
    if ((s32)v0 <= (s32)0x1C67758Eu) {
        if (v0 != 0xD8D934C6u) {
            if (v0 != 0xB1766945u) {
                return Fn_710042FD18(self, a1);
            } else {
                u32 v1 = (u32)self->mUnk1C;
                u32 t0 = (u32)(v1 & 0xF8u);
                if (t0 != 0xD8u) {
                    return (u64)(u64)self;
                } else {
                    u32 v2 = At<u32>(a2, 0x8);
                    return Fn_710006914C(self, a1, (u64)v2);
                }
            }
        } else {
            return Fn_71005C3318(self, a1, a2);
        }
    } else {
        if ((s32)v0 <= (s32)0x49434D4Fu) {
            if ((s32)v0 > (s32)0x20C4C0F8u) {
                if (v0 == 0x20C4C0F9u) {
                    return Fn_71005C3564(self, a1, a2);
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
                if (v0 != 0x1C67758Fu) {
                    return Fn_710042FD18(self, a1);
                } else {
                    u32 v3 = (u32)self->mUnk1C;
                    u32 t1 = (u32)(v3 & 0xF8u);
                    if (t1 != 0xD8u) {
                        return (u64)(u64)self;
                    } else {
                        u32 v4 = At<u32>(a2, 0x8);
                        return Fn_7100654D7C(self, a1, (u64)v4);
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
                u32 v5 = At<u32>(a2, 0x8);
                u64 t2 = (u64)(a1) + 0x6F0268ull;
                u64 v6 = At<u64>((void*)t2, 0x0);
                u64 v7 = At<u64>((void*)v6, 0x788);
                u64 m0;
                u64 m4;
                u64 m3;
                u64 m2;
                if (v7 == 0) {
                    At<void*>(frame, 0x18) = a1;
                    At<u64>(frame, 0x8) = (u64)v5;
                    At<void*>(frame, 0x10) = self;
                    new ((frame + 0x38)) Result(Fn_7100069CE0(self, a1, a2, (u64)v5));
                    Fn_7100069D94((u8*)v6 + 0x788, (frame + 0x38));
                    Fn_7100069D1C((frame + 0x38));
                    u64 v8 = At<u64>(frame, 0x8);
                    u64 v9 = At<u64>(frame, 0x10);
                    u64 v10 = At<u64>(frame, 0x18);
                    u64 v11 = At<u64>((void*)v6, 0x788);
                    m0 = v9;
                    m4 = v10;
                    m3 = v11;
                    m2 = v8;
                } else {
                    m0 = (u64)(u64)self;
                    m4 = (u64)(u64)a1;
                    m3 = v7;
                    m2 = (u64)v5;
                }
                u64 v12 = At<u64>((void*)m0, 0x20);
                u32 v13 = At<u32>((void*)m0, 0x18);
                u64 v14 = At<u64>((void*)v12, 0x90);
                u32 v15 = (u32)At<u16>((void*)v14, 0xC);
                u64 t3 = (u64)(m3 + (u64)(u64)(u32)v15 * (u64)(u64)(u32)0x48u);
                u64 t4 = (u64)(t3 + 0x8ull);
                return Fn_71000688C4(t4, (u64)v13, m4, m2);
            }
        }
    }
}
