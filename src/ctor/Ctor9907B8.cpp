// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
Pair2 Fn_71007C4644(u64, void*, u64, u64) __asm__("Fn_71007C4644") NOCAPTURE;
void Fn_7100B17244(void*, u64, u64) __asm__("Fn_7100B17244");
Pair2 Fn_Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc") NOCAPTURE;

struct Obj9907B8 {
    u8 mPad0[0x88];
    u8 mUnk88;  // 0x88
};

void Fn_71009907B8(Obj9907B8* self, u64 a1, u64 a2) __asm__("Fn_71009907B8");

// 0x71009907B8
void Fn_71009907B8(Obj9907B8* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    self->mUnk88 = 0x1;
    new ((loc8 + 0x0)) Result(Fn_MakeString(G_71013A57F2));
    Pair2 p1 = Fn_71007C4644(JUNK_X(0), (loc8 + 0x0), a1, a2);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 v0 = At<u64>(loc8, 0x8);
    u64 m14;
    if (v0 != 0) {
        u32 m2;  // cold
        for (;;) {  // cold
            u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m2 = (u32)(t0 != 0x1u);
                break;
            }
        }
        u64 m8;  // cold
        if (m2 != 0) {  // cold
            m8 = y1;
        } else {  // cold
            u64 v1 = At<u64>(loc8, 0x8);
            Pair2 p2 = Fn_Free(v1);
            u64 r2 = p2.x;
            u64 y2 = p2.y;
            m8 = y2;
        }
        m14 = m8;  // cold
    } else {
        m14 = y1;
    }
    Fn_7100B17244(self, m14, JUNK_X(2));
}
