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

void Fn_710006221C(u64, void*, u64, void*) __asm__("Fn_710006221C");
void Fn_710057A3EC(u64, u32) __asm__("Fn_710057A3EC");
Result Fn_710066DA68(void*) __asm__("Fn_710066DA68");

struct Obj7158A0 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x4];
    u8 mUnk1C;  // 0x1C
};

void Init7158A0(Obj7158A0* self, u8* a1);

// 0x71007158A0
void Init7158A0(Obj7158A0* self, u8* a1) {
    alignas(8) u8 loc8[0x98];
    u32 v0 = (u32)self->mUnk1C;
    u32 t0 = (u32)(v0 & 0xF8u);
    if (!(t0 != 0xD8u)) {
        u64 v1 = self->mUnk10;
        At<void*>(loc8, 0x78) = self;
        At<void*>(loc8, 0x80) = (u8*)a1 + 0x38;
        At<u64>(loc8, 0x90) = 0x0;
        At<void*>(loc8, 0x68) = a1;
        At<void*>(loc8, 0x70) = (u8*)v1 + 0x40;
        At<u32>(loc8, 0x88) = 0x3E9B1A89;
        new ((loc8 + 0x0)) Result(Fn_710066DA68((loc8 + 0x68)));
        u64 v2 = At<u64>(loc8, 0x0);
        u64 v3 = At<u64>(loc8, 0x8);
        if (!(v2 == v3)) {
            bool again;
#pragma nounroll
            do {  // warm
                u32 v4 = At<u32>(loc8, 0x60);  // warm
                if (!((u32)(v4 + 0x1u) == 0)) {  // warm
                    u64 t1 = (u64)((u64)v4 & 0x1FFFFull);  // warm
                    u64 t3 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t1];  // warm
                    u64 v5 = At<u64>((void*)t3, 0x0);  // warm
                    if (!(v5 == 0)) {  // warm
                        u32 v6 = At<u32>((void*)v5, 0x18);  // warm
                        if (!(v6 != v4)) {  // warm
                            u32 v7 = (u32)At<u8>((void*)v5, 0x1C);  // warm
                            u32 t4 = (u32)(v7 & 0x6u);  // warm
                            if (!(t4 != 0x2u)) {  // warm
                                u64 v8 = At<u64>((void*)v5, 0x20);  // warm
                                if (!(v8 == 0)) {  // warm
                                    u32 v9 = At<u32>((void*)v8, 0xF8);  // warm
                                    if (!(v9 == 0)) {  // warm
                                        u64 v10 = At<u64>((void*)v8, 0x120);  // warm
                                        u64 v11 = At<u64>((void*)v10, 0x0);  // warm
                                        if (!(v11 == 0)) {  // warm
                                            u64 v12 = At<u64>((void*)v11, 0x0);  // warm
                                            u64 v13 = At<u64>((void*)v12, 0x110);  // warm
                                            u64 r1 = ((u64 (*)(u64))v13)(v11);  // warm
                                            if (!(r1 == 0)) {  // warm
                                                Fn_710057A3EC(r1, 0xFFFFFFFF);  // warm
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                u64 v14 = At<u64>(loc8, 0x8);  // warm
                u64 v15 = At<u64>(loc8, 0x10);  // warm
                Fn_710006221C(v15, (loc8 + 0x0), v14, (loc8 + 0x18));  // warm
                u64 v16 = At<u64>(loc8, 0x0);  // warm
                u64 v17 = At<u64>(loc8, 0x8);  // warm
                again = v16 != v17;  // warm
            } while (again);  // warm
        }
    }
}
