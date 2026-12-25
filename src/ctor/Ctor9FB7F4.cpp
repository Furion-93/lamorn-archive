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
void Fn_7100AA5990(void*, void*, u64, f32) __asm__("Fn_7100AA5990");
u64 Fn_CastEntity38B8C8(u64) __asm__("_Z16CastEntity38B8C8P10EntityBase");

struct Obj9FB7F4 {
    u8 mData[1];
};

void Fn_71009FB7F4(Obj9FB7F4* self, u8* a1, u64 a2) __asm__("Fn_71009FB7F4");

// 0x71009FB7F4
void Fn_71009FB7F4(Obj9FB7F4* self, u8* a1, u64 a2) {
    alignas(8) u8 loc8[0x68];
    alignas(4) u8 loc70[0x40];
    new ((loc70 + 0x0)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, 0x779D1705, 0xD855B36E, 0x0));
    new ((loc8 + 0x0)) Result(Fn_71007195F0((loc70 + 0x0)));
    u64 v0 = At<u64>(loc8, 0x0);
    u64 v1 = At<u64>(loc8, 0x8);
    if (v0 != v1) {
        for (;;) {
            u32 v2 = At<u32>(loc8, 0x60);
            u64 m6;
            u64 m3;
            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v2);
            if (!ent0) {
                m3 = 0x0;
            } else {
                u64 m1;
                u64 m0;
                u64 v3 = (u64)ent0;
                m0 = v3;
                m1 = m0;  // warm 10
                m3 = m1;
            }
            m6 = m3;
            u64 r2 = Fn_CastEntity38B8C8(m6);
            if (!(r2 == 0)) {
                f32 v6 = At<f32>((void*)r2, 0x38);  // warm 300
                Fn_7100AA5990(self, a1, a2, v6);  // warm 300
            }
            u64 v7 = At<u64>(loc8, 0x8);
            u64 v8 = At<u64>(loc8, 0x10);
            Fn_7100085A70(v8, (loc8 + 0x0), v7, (loc8 + 0x18));
            u64 v9 = At<u64>(loc8, 0x0);
            u64 v10 = At<u64>(loc8, 0x8);
            if (v9 == v10) {
                break;
            } else {
                continue;
            }
        }
    }
}
