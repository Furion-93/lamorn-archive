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
Pair2 Fn_71007C4644(u64, u64, u64, u64) __asm__("Fn_71007C4644") NOCAPTURE;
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
    Pair2 p1 = Fn_71007C4644(JUNK_X(0), (u64)(loc8), a1, a2);
    u64 y1 = p1.y;
    u64 v0 = At<u64>(loc8, 0x8);
    u64 m14;
    if (v0 != 0) {
        if ((u32)(DROP_REF_COUNT(v0) != 0) != 0) {  // cold
            m14 = y1;
        } else {
            Pair2 p2 = Free(At<u64>(loc8, 0x8));
            m14 = p2.y;
        }
    } else {
        m14 = y1;
    }
    Fn_7100B17244(self, m14, JUNK_X(2));
}
