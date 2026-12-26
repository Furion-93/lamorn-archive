// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710071152C(void*) __asm__("Fn_710071152C");
bool Fn_71009AD454(void*, u64, u64) __asm__("Fn_71009AD454");
u64 ParamEntity9AD358(u64, u64) __asm__("_Z17ParamEntity9AD358PK12Params9AD358P11EntityWorld");

struct Obj9AD268 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x11F];
    u32 mUnk13C;  // 0x13C
    u8 mPad140[0x4];
    u8 mUnk144;  // 0x144
};

void Init9AD268(Obj9AD268* self, u64 a1, u8* a2);

// 0x71009AD268
void Init9AD268(Obj9AD268* self, u64 a1, u8* a2) {
    if ((self->mUnk1C & 0xF8u) != 0xD8u) {
        return;
    }
    u64 v1 = At<u64>(a2, 0x20);
    u64 r0 = ParamEntity9AD358(v1, a1);
    if (r0 != 0) {
        bool r1 = Fn_71009AD454(self, a1, r0);
        if (!r1) {
            return;
        }
        u64 v2 = (u64)(s32)self->mUnk13C;
        u64 t1 = (u64)((u64)((u8*)self + 0x140) + (v2 << 3));
        if ((u32)v2 == 0) {
            if ((u64)((u8*)self + 0x140) == t1) {
                if (!((s32)(u32)v2 > (s32)7)) {
                    if (!((u64)((u8*)v2 + 0x1) < 9)) {
                        u64 l0 = 0x10;
                        for (;;) {
                            u64 t2 = l0 << 1;
                            if (l0 < (u64)((u8*)v2 + 0x1)) {
                                l0 = t2;
                                continue;
                            }
                            break;
                        }
                    }
                    At<u64>(t1, 0) = (u64)At<u32>(v1, 0x18) | 0x100000000ull;
                    u32 v4 = self->mUnk13C;
                    self->mUnk13C = v4 + 1;
                }
            } else {
                self->mUnk144 = 1;
            }
        } else {
            u32 v5 = At<u32>(v1, 0x18);
            u64 l1 = (u64)self + 0x140;
            u64 l2 = v2 << 3;
            for (;;) {
                if (At<u32>(l1, 0) == v5) {
                    if (l1 == t1) {
                        if ((s32)(u32)v2 > (s32)7) {
                            break;
                        }
                        if (!((u64)((u8*)v2 + 0x1) < 9)) {
                            u64 l3 = 0x10;
                            for (;;) {
                                u64 t6 = l3 << 1;
                                if (l3 < (u64)((u8*)v2 + 0x1)) {
                                    l3 = t6;
                                    continue;
                                }
                                break;
                            }
                        }
                        At<u64>(t1, 0) = (u64)At<u32>(v1, 0x18) | 0x100000000ull;
                        u32 v8 = self->mUnk13C;
                        self->mUnk13C = v8 + 1;
                        break;
                    }
                    At<u8>(l1, 0x4) = 1;
                    break;
                }
                u64 t9 = l2 - 8;
                if (l2 != 8) {
                    l1 = (u64)l1 + 0x8;
                    l2 = t9;
                    continue;
                }
                if ((s32)(u32)v2 > (s32)7) {
                    break;
                }
                if (!((u64)((u8*)v2 + 0x1) < 9)) {
                    u64 l4 = 0x10;
                    for (;;) {
                        u64 t10 = l4 << 1;
                        if (l4 < (u64)((u8*)v2 + 0x1)) {
                            l4 = t10;
                            continue;
                        }
                        break;
                    }
                }
                At<u64>(t1, 0) = (u64)At<u32>(v1, 0x18) | 0x100000000ull;
                u32 v10 = self->mUnk13C;
                self->mUnk13C = v10 + 1;
                break;
            }
        }
        Fn_710071152C(self);
        return;
    }
}
