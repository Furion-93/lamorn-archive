// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kEmptyText[] __asm__("g_71013A57F2");
Pair2 Fn_71007C4644(u64, void*, u64, u64) __asm__("Fn_71007C4644") NOCAPTURE;
void Fn_7100B17244(void*, u64, u64) __asm__("Fn_7100B17244");
Pair2 Free(u64) __asm__("_Z4FreePv");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc") NOCAPTURE;

struct Obj9907B8 {
    u8 mPad00[0x88];
    u8 mUnk88;  // 0x88
};

void Fn_71009907B8(Obj9907B8* self, u64 a1, u64 a2) __asm__("Fn_71009907B8");

// 0x71009907B8
void Fn_71009907B8(Obj9907B8* self, u64 a1, u64 a2) {
    alignas(8) u8 loc8[0x18];
    self->mUnk88 = 1;
    new (loc8) Result(Fn_MakeString(kEmptyText));
    Pair2 p1 = Fn_71007C4644(JUNK_X(0), loc8, a1, a2);
    u64 r1 = p1.x;
    u64 y1 = p1.y;
    u64 v0 = At<u64>(loc8, 0x8);
    u64 m14;
    if (v0 != 0) {
        u32 m2;  // cold
        for (;;) {  // cold
            u32 t0 = __atomic_load_n(&At<u32>(v0, 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = t0 - 1;
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v0, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            }
            m2 = (u32)(t0 != 1);
            break;
        }
        u64 m8;  // cold
        if (m2 != 0) {  // cold
            m8 = y1;
        } else {  // cold
            Pair2 p2 = Free(At<u64>(loc8, 0x8));
            u64 r2 = p2.x;
            m8 = p2.y;
        }
        m14 = m8;  // cold
    } else {
        m14 = y1;
    }
    Fn_7100B17244(self, m14, JUNK_X(2));
}
