// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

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

void Fn_7100065950(u64, void*, u64, void*) __asm__("Fn_7100065950");
void Fn_7100216650(u64, void*, u64, u32, u32, u64) __asm__("Fn_7100216650");
Result Fn_7100734984(void*) __asm__("Fn_7100734984");
u64 Fn_FindParamEntity7469D0(u64, void*) __asm__("_Z21FindParamEntity7469D0PK8ParamSetP11EntityWorld");

struct ObjB6F378 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
};

void Fn_7100B6F378(ObjB6F378* self, u8* a1) __asm__("Fn_7100B6F378");

// 0x7100B6F378
void Fn_7100B6F378(ObjB6F378* self, u8* a1) {
    alignas(8) u8 loc68[0x28];
    alignas(8) u8 loc0[0x68];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        At<u64>(loc68, 0x20) = 0x0;
        At<void*>(loc68, 0x8) = self;
        At<void*>(loc68, 0x10) = (u8*)a1 + 0x38;
        u64 v1 = self->mUnk10;
        At<void*>(loc68, 0x0) = (u8*)v1 + 0x40;
        At<u32>(loc68, 0x18) = 0xD04D6737;
        new ((loc0 + 0x0)) Result(Fn_7100734984((loc68 + 0x0)));
        u64 v2 = At<u64>(loc0, 0x0);
        u64 v3 = At<u64>(loc0, 0x8);
        if (!(v2 == v3)) {
            for (;;) {
                u32 v4 = At<u32>(loc0, 0x60);
                if (!((u32)(v4 + 0x1u) == 0)) {
                    u64 t1 = (u64)((u64)v4 & 0x1FFFFull);
                    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];
                    u64 v5 = At<u64>((void*)t3, 0x0);
                    if (!(v5 == 0)) {
                        u32 v6 = At<u32>((void*)v5, 0x18);
                        if (!(v6 != v4)) {
                            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                            u32 t4 = (u32)(v7 & 0x6u);
                            if (!(t4 != 0x2u)) {
                                u64 v8 = At<u64>((void*)v5, 0x20);
                                if (!(v8 == 0)) {
                                    u64 r1 = Fn_FindParamEntity7469D0(v8, a1);
                                    if (!(r1 == 0)) {
                                        u64 v9 = self->mUnk20;
                                        u64 v10 = At<u64>((void*)v9, 0x38);
                                        Fn_7100216650(r1, a1, v10, 0x0, 0x0, 0x0);
                                    }
                                }
                            }
                        }
                    }
                }
                u64 v11 = At<u64>(loc0, 0x8);
                u64 v12 = At<u64>(loc0, 0x10);
                Fn_7100065950(v12, (loc0 + 0x0), v11, (loc0 + 0x18));
                u64 v13 = At<u64>(loc0, 0x0);
                u64 v14 = At<u64>(loc0, 0x8);
                if (v13 != v14) {
                    continue;  // cold
                } else {
                    break;
                }
            }
        }
    }
}
