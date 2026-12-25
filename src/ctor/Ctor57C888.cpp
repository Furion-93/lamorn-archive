// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100019F00(void*) __asm__("Fn_7100019F00");
void Fn_710057C908(void*, void*) __asm__("Fn_710057C908");
u64 Fn_710057C938(void*, u64, u64) __asm__("Fn_710057C938");

struct Obj57C888 {
    u8 mPad0[0x40];
    u8 mUnk40;  // 0x40
    u8 mPad41[0x37];
    u64 mUnk78;  // 0x78
};

u64 Fn_710057C888(Obj57C888* self, u64 a1, u64 a2) __asm__("Fn_710057C888");

// 0x710057C888
u64 Fn_710057C888(Obj57C888* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = (u32)self->mUnk40;
    u64 m20;
    if (v0 == 0) {
        u64 v1 = self->mUnk78;  // cold
        u64 m13;  // cold
        if (v1 == 0) {  // cold
            m13 = 0x0;
        } else {  // cold
            u32 v2 = (u32)At<u8>((void*)v1, 0x78);
            u64 m6;
            if (v2 == 0) {
                m6 = 0x0;
            } else {
                Fn_710057C908((loc8 + 0x0), (u8*)v1 + 0x68);
                u64 v3 = At<u64>(loc8, 0x10);
                u64 r1 = Fn_710057C938((u8*)v3 + 0x170, a1, a2);
                Fn_7100019F00((loc8 + 0x0));
                m6 = r1;
            }
            m13 = m6;
        }
        m20 = m13;  // cold
    } else {
        Fn_710057C908((loc8 + 0x0), (u8*)self + 0x30);
        u64 v4 = At<u64>(loc8, 0x10);
        u64 r4 = Fn_710057C938((u8*)v4 + 0x170, a1, a2);
        Fn_7100019F00((loc8 + 0x0));
        m20 = r4;
    }
    return m20;
}
