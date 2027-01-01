// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u32 Fn_7100BCDC80(void*, u64, void*, u64) __asm__("Fn_7100BCDC80");
Result ReadStringRef3E41D0(u64, u64) __asm__("_Z19ReadStringRef3E41D0R12CInputStreamPK17StringTable3E41D0");
void ReserveArenaStrings(void*, u64) __asm__("_Z19ReserveArenaStringsP11ArenaVectorI6StringEm");

struct Obj825110 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

struct Arg2_825110 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

void Fn_7100825110(Obj825110* self, u64 a1, Arg2_825110* a2) __asm__("Fn_7100825110");

// 0x7100825110
void Fn_7100825110(Obj825110* self, u64 a1, Arg2_825110* a2) {
    alignas(8) u8 loc8[0x18];
    u32 r0 = Fn_7100BCDC80(self, a1, a2, self->mUnk10);
    if (r0 != 0) {
        u64 l0 = 0;
        for (;;) {
            new (loc8) Result(ReadStringRef3E41D0(a1, a2->mUnk08));
            u32 v2 = self->mUnk10;
            u32 v3 = self->mUnk14;
            u32 m0;
            if ((s32)v2 >= (s32)v3) {
                u64 t2 = (s32)((v3 == 0) ? 4 : (v3 << 1));  // count 10
                ReserveArenaStrings(self, t2);  // count 10
                m0 = self->mUnk10;  // count 10
            } else {
                m0 = v2;
            }
            u64 v5 = self->mUnk18;
            self->mUnk10 = m0 + 1;
            u64 t4 = v5 + (s32)m0 * (s32)0x18u;
            At<u64>(t4, 0) = At<u64>(loc8, 0);
            u64 v7 = At<u64>(loc8, 0x8);
            At<u64>(t4, 0x8) = v7;
            At<u64>(t4, 0x10) = At<u64>(loc8, 0x10);
            if (v7 != 0) {
                ADD_REF_COUNT(v7);
            }
            u64 v9 = At<u64>(loc8, 0x8);
            if (v9 != 0) {
                u32 m8;
                m8 = __atomic_sub_fetch(&At<u32>(v9, 0x8), 1, __ATOMIC_ACQ_REL) != 0;  // count 30
                if (m8 == 0) {  // count 30
                    u8* v10 = At<u8*>(loc8, 0x8);
                    if (v10 != 0) {
                        HeapFreeSel(v10);  // inline HeapFreeSel
                    }
                }
            }
            u32 t18 = l0 + 1;
            if (t18 != r0) {
                l0 = t18;
                continue;
            }
            break;
        }
    }
}
