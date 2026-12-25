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
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
u64 Fn_7100643148(u64, void*) __asm__("Fn_7100643148");
void Fn_7100643184(void*, void*) __asm__("Fn_7100643184");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u64 Fn_CastEntity643310(u64) __asm__("_Z16CastEntity643310P10EntityBase");

struct Obj643068 {
    u8 mPad0[0x40];
    u32 mUnk40;  // 0x40
};

void Fn_7100643068(Obj643068* self, u8* a1) __asm__("Fn_7100643068");

// 0x7100643068
void Fn_7100643068(Obj643068* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    new ((loc8 + 0x68)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x8F846A83, 0x7CDFBC83, 0x0));
    new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
    u64 v0 = At<u64>(loc8, 0x0);
    u64 v1 = At<u64>(loc8, 0x8);
    void* m14;
    if (v0 == v1) {
        m14 = self;
    } else {
        bool again;
#pragma nounroll
        do {  // warm
            u32 v2 = At<u32>(loc8, 0x60);  // warm
            u64 r2 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)v2);  // warm
            u64 r3 = Fn_CastEntity643310(r2);  // warm
            if (!(r3 == 0)) {  // warm
                u64 r4 = Fn_7100643148(r3, (u8*)self + 0x18);  // warm
                if ((((u32)r4 >> 0) & 1) != 0) {  // warm
                    u32 v3 = self->mUnk40;  // warm
                    u32 t0 = (u32)(v3 + 0x1u);  // warm
                    self->mUnk40 = t0;  // warm
                }
            }
            u64 v4 = At<u64>(loc8, 0x8);  // warm
            u64 v5 = At<u64>(loc8, 0x10);  // warm
            Fn_7100085A70(v5, (loc8 + 0x0), v4, (loc8 + 0x18));  // warm
            u64 v6 = At<u64>(loc8, 0x0);  // warm
            u64 v7 = At<u64>(loc8, 0x8);  // warm
            again = v6 != v7;  // warm
        } while (again);  // warm
        m14 = self;
    }
    u32 v8 = At<u32>((void*)m14, 0x40);
    if (!(v8 != 0)) {
        Fn_7100643184(m14, a1);
    }
}
