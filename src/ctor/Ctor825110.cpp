// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

u64 Fn_7100BCDC80(void*, u64, void*, u64) __asm__("Fn_7100BCDC80");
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
    u64 r0 = Fn_7100BCDC80(self, a1, a2, (u64)self->mUnk10);
    if ((u32)r0 != 0) {
        u64 l0 = 0;
        for (;;) {
            new (loc8) Result(ReadStringRef3E41D0(a1, a2->mUnk08));
            u32 v2 = self->mUnk10;
            u32 v3 = self->mUnk14;
            u32 m0;
            if ((s32)v2 >= (s32)v3) {
                u64 t2 = (u64)(s32)((v3 == 0) ? 4 : (v3 << 1));  // warm 10
                ReserveArenaStrings(self, t2);  // warm 10
                m0 = self->mUnk10;  // warm 10
            } else {
                m0 = v2;
            }
            u64 v5 = self->mUnk18;
            self->mUnk10 = m0 + 1;
            u64 t4 = v5 + (u64)(s64)(s32)m0 * (u64)(s64)(s32)0x18u;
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
                for (;;) {
                    u32 t9 = __atomic_load_n(&At<u32>(v9, 0x8), __ATOMIC_ACQUIRE);
                    u32 t10 = t9 - 1;
                    u32 t11 = t9;
                    u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v9, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                    if (t12 != 0) {
                        continue;
                    }
                    m8 = (u32)(t9 != 1);
                    break;
                }
                if (m8 == 0) {
                    u8* v10 = At<u8*>(loc8, 0x8);
                    if (v10 != 0) {
                        HeapFreeSel(v10);  // inline HeapFreeSel
                    }
                }
            }
            u32 t18 = (u32)l0 + 1;
            if (t18 != (u32)r0) {
                l0 = (u64)t18;
                continue;
            }
            break;
        }
    }
}
