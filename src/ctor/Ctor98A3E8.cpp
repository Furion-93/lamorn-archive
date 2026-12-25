// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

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
void Fn_710098A4CC(u64) __asm__("Fn_710098A4CC");

struct Obj98A3E8 {
    u8 mPad0[0x3C];
    u8 mUnk3C;  // 0x3C
};

void Fn_710098A3E8(Obj98A3E8* self, u8* a1) __asm__("Fn_710098A3E8");

// 0x710098A3E8
void Fn_710098A3E8(Obj98A3E8* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = (u32)self->mUnk3C;
    if (!(v0 != 0)) {
        new ((loc8 + 0x68)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0xE7A417E5, 0xCEAFD99C, 0x0));
        new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
        u64 v1 = At<u64>(loc8, 0x0);
        u64 v2 = At<u64>(loc8, 0x8);
        if (v1 != v2) {
            u64 l0 = v2;
            for (;;) {
                u32 v3 = At<u32>(loc8, 0x60);
                u64 m6;
                u64 m5;
                EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v3);
                if (!ent0) {
                    m5 = l0;  // cold
                } else {
                    u64 m3;
                    u64 m1;
                    u64 v4 = (u64)ent0;
                    Fn_710098A4CC(v4);
                    u64 v7 = At<u64>(loc8, 0x8);
                    m1 = v7;
                    m3 = m1;
                    m5 = m3;
                }
                m6 = m5;
                u64 v8 = At<u64>(loc8, 0x10);
                Fn_7100085A70(v8, (loc8 + 0x0), m6, (loc8 + 0x18));
                u64 v9 = At<u64>(loc8, 0x0);
                u64 v10 = At<u64>(loc8, 0x8);
                if (v9 == v10) {
                    break;
                } else {
                    l0 = v10;
                    continue;
                }
            }
        }
        self->mUnk3C = 0x1;
    }
}
