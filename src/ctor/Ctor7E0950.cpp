// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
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

void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
void Fn_710073B1A8(void*, void*) __asm__("Fn_710073B1A8");
void Fn_71007E0A00(void*, u64) __asm__("Fn_71007E0A00");

struct Obj7E0950 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u8 mPad84[0x4];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x44];
    u32 mUnkD0;  // 0xD0
};

void Fn_71007E0950(Obj7E0950* self, u8* a1) __asm__("Fn_71007E0950");

// 0x71007E0950
void Fn_71007E0950(Obj7E0950* self, u8* a1) {
    alignas(4) u8 loc4[0xAC];
    self->mUnk88 = 0x0;
    self->mUnkD0 = 0x0;
    self->mUnk80 = 0x0;
    new ((loc4 + 0x6C)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xBF046F59, 0x5B5FB670, 0x0));
    new ((loc4 + 0x4)) Result(Fn_71007195F0((loc4 + 0x6C)));
    u64 v0 = At<u64>(loc4, 0x4);
    u64 v1 = At<u64>(loc4, 0xC);
    if (!(v0 == v1)) {
        for (;;) {
            u32 v2 = At<u32>(loc4, 0x64);
            At<u32>(loc4, 0x0) = v2;
            Fn_71007E0A00((u8*)self + 0x80, 0x1);
            Fn_710073B1A8((u8*)self + 0x80, (loc4 + 0x0));
            u64 v3 = At<u64>(loc4, 0xC);
            u64 v4 = At<u64>(loc4, 0x14);
            Fn_7100085A70(v4, (loc4 + 0x4), v3, (loc4 + 0x1C));
            u64 v5 = At<u64>(loc4, 0x4);
            u64 v6 = At<u64>(loc4, 0xC);
            if (v5 != v6) {
                continue;
            } else {
                break;
            }
        }
    }
}
