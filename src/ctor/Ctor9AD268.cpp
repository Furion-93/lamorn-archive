// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710071152C(void*) __asm__("Fn_710071152C");
bool Fn_71009AD454(void*, u64, u64) __asm__("Fn_71009AD454");
u64 Fn_ParamEntity9AD358(u64, u64) __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");

struct Obj9AD268 {
    u8 mPad0[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x11F];
    u32 mUnk13C;  // 0x13C
    u8 mPad140[0x4];
    u8 mUnk144;  // 0x144
};

void Init9AD268(Obj9AD268* self, u64 a1, u8* a2);

// 0x71009AD268
void Init9AD268(Obj9AD268* self, u64 a1, u8* a2) {
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (t0 != 0xD8u) {
        return;
    } else {
        u64 v1 = At<u64>(a2, 0x20);
        u64 r0 = Fn_ParamEntity9AD358(v1, a1);
        if (r0 != 0) {
            bool r1 = Fn_71009AD454(self, a1, r0);
            if (!r1) {
                return;
            } else {
                u64 v2 = (u64)(s32)self->mUnk13C;
                u64 t1 = (u64)((u64)(u64)((u8*)self + 0x140) + (v2 << 3));
                if ((u32)v2 == 0) {
                    if ((u64)(u64)((u8*)self + 0x140) == t1) {
                        if (!((s32)(u32)v2 > (s32)0x7u)) {
                            if (!((u64)(u64)((u8*)v2 + 0x1) < 0x9ull)) {
                                u64 l0 = 0x10;
                                for (;;) {
                                    u64 t2 = (u64)(l0 << 1);
                                    if (l0 < (u64)(u64)((u8*)v2 + 0x1)) {
                                        l0 = t2;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            u32 v3 = At<u32>((void*)v1, 0x18);
                            u64 t3 = (u64)((u64)v3 | 0x100000000ull);
                            At<u64>((void*)t1, 0x0) = t3;
                            u32 v4 = self->mUnk13C;
                            u32 t4 = (u32)(v4 + 0x1u);
                            self->mUnk13C = t4;
                        }
                    } else {
                        self->mUnk144 = 0x1;
                    }
                } else {
                    u32 v5 = At<u32>((void*)v1, 0x18);
                    u64 t5 = (u64)(v2 << 3);
                    u64 l1 = (u64)(u64)(u8*)self + 0x140;
                    u64 l2 = t5;
                    for (;;) {
                        u32 v6 = At<u32>((void*)l1, 0x0);
                        if (v6 == v5) {
                            if (l1 == t1) {
                                if ((s32)(u32)v2 > (s32)0x7u) {
                                    break;
                                } else {
                                    if (!((u64)(u64)((u8*)v2 + 0x1) < 0x9ull)) {
                                        u64 l3 = 0x10;
                                        for (;;) {
                                            u64 t6 = (u64)(l3 << 1);
                                            if (l3 < (u64)(u64)((u8*)v2 + 0x1)) {
                                                l3 = t6;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u32 v7 = At<u32>((void*)v1, 0x18);
                                    u64 t7 = (u64)((u64)v7 | 0x100000000ull);
                                    At<u64>((void*)t1, 0x0) = t7;
                                    u32 v8 = self->mUnk13C;
                                    u32 t8 = (u32)(v8 + 0x1u);
                                    self->mUnk13C = t8;
                                    break;
                                }
                            } else {
                                At<u8>((void*)l1, 0x4) = 0x1;
                                break;
                            }
                        } else {
                            u64 t9 = (u64)(l2 - 0x8ull);
                            if (l2 != 0x8ull) {
                                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                                u64 nl2 = t9;
                                l1 = nl1;
                                l2 = nl2;
                                continue;
                            } else {
                                if ((s32)(u32)v2 > (s32)0x7u) {
                                    break;
                                } else {
                                    if (!((u64)(u64)((u8*)v2 + 0x1) < 0x9ull)) {
                                        u64 l4 = 0x10;
                                        for (;;) {
                                            u64 t10 = (u64)(l4 << 1);
                                            if (l4 < (u64)(u64)((u8*)v2 + 0x1)) {
                                                l4 = t10;
                                                continue;
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    u32 v9 = At<u32>((void*)v1, 0x18);
                                    u64 t11 = (u64)((u64)v9 | 0x100000000ull);
                                    At<u64>((void*)t1, 0x0) = t11;
                                    u32 v10 = self->mUnk13C;
                                    u32 t12 = (u32)(v10 + 0x1u);
                                    self->mUnk13C = t12;
                                    break;
                                }
                            }
                        }
                    }
                }
                Fn_710071152C(self);
                return;
            }
        } else {
            return;
        }
    }
}
