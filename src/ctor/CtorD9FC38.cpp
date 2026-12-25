// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}


struct ObjD9FC38 {
    u8 mPad0[0x28];
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u8 mPad30[0x60];
    u8 mUnk90;  // 0x90
    u8 mPad91[0xF];
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    u8 mPadA8[0x20];
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
};

u64 GetD9FC38(ObjD9FC38* self, u64 a1, u64 a2);

// 0x7100D9FC38
u64 GetD9FC38(ObjD9FC38* self, u64 a1, u64 a2) {
    u32 v0 = (u32)self->mUnk90;
    u32 v1 = self->mUnk28;
    u32 v2 = self->mUnk2C;
    if (((v0 != 0x0u) ? v1 == (u32)a1 : 0) ? v2 == (u32)a2 : 0) {
        return (u64)(u64)(u8*)self + 0x20;
    } else {
        u32 v3 = (u32)self->mUnkC8;
        if (v3 == 0) {
            u64 v4 = self->mUnkD0;
            if (v4 != 0) {
                u32 v5 = At<u32>((void*)v4, 0x8);
                if (v5 != (u32)a1) {
                    return 0x0;
                } else {
                    u32 v6 = At<u32>((void*)v4, 0xC);
                    u64 t0 = (u64)((v6 == (u32)a2) ? v4 : 0x0ull);
                    return t0;
                }
            } else {
                return 0x0;
            }
        } else {
            u32 v7 = self->mUnkA0;
            if (v7 != (u32)a1) {
                u64 v8 = self->mUnkD0;
                if (v8 != 0) {
                    u32 v9 = At<u32>((void*)v8, 0x8);
                    if (v9 != (u32)a1) {
                        return 0x0;
                    } else {
                        u32 v10 = At<u32>((void*)v8, 0xC);
                        u64 t1 = (u64)((v10 == (u32)a2) ? v8 : 0x0ull);
                        return t1;
                    }
                } else {
                    return 0x0;
                }
            } else {
                u32 v11 = self->mUnkA4;
                if (v11 != (u32)a2) {
                    u64 v12 = self->mUnkD0;
                    if (v12 != 0) {
                        u32 v13 = At<u32>((void*)v12, 0x8);
                        if (v13 != (u32)a1) {
                            return 0x0;
                        } else {
                            u32 v14 = At<u32>((void*)v12, 0xC);
                            u64 t2 = (u64)((v14 == (u32)a2) ? v12 : 0x0ull);
                            return t2;
                        }
                    } else {
                        return 0x0;
                    }
                } else {
                    return (u64)(u64)(u8*)self + 0x98;
                }
            }
        }
    }
}
