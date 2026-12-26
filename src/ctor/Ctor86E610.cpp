// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 kEmptyOwner[] __asm__("g_7101825338");
Pair2 MakeQuery(void*, u64, u64) __asm__("Fn_71005C4944");
Pair2 QueryEnd(void*) __asm__("Fn_71005C4954");
void Fn_710086E378(void*) __asm__("Fn_710086E378");
void FilteredIterator_Next(void*) __asm__("_ZN16FilteredIterator4NextEv");
Pair2 FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C");
void FireConnection(void*, void*, u64, void*,
                    void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct Obj86E610 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

struct Arg1_86E610 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u32 Fn_710086E610(Obj86E610* self, Arg1_86E610* a1) __asm__("Fn_710086E610");

// 0x710086E610
u32 Fn_710086E610(Obj86E610* self, Arg1_86E610* a1) {
    alignas(8) u8 loc8[0x68];
    u8* t0 = (u8*)((u64)(At<u8*>((u8*)a1->mUnk10, 0x8)) + 0x7F5D0ull);
    u8* v2 = At<u8*>(t0, 0);
    u32 v3 = At<u32>(v2, 0x218);
    if (v3 == 3) {
        Pair2 p0 = MakeQuery(self, 0x127B95F4, 0xA62A133D);
        At<u64>(loc8, 0x58) = p0.x;
        At<u64>(loc8, 0x60) = p0.y;
        Pair2 p1 = FindEntry50B01C(loc8 + 0x58);
        u64 y1 = p1.y;
        At<u64>(loc8, 0x48) = p1.x;
        At<u64>(loc8, 0x50) = y1;
        Pair2 p2 = QueryEnd(loc8 + 0x58);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        if (y1 != y2) {
            u64 l0 = y1;
            for (;;) {
                if ((At<u32>(At<u8*>(l0, 0x20), 0x8)) == At<u32>(v2, 0x204)) {
                    At<u64>(loc8, 0x38) = 0;
                    At<void*>(loc8, 0x40) = kEmptyOwner;
                    ADD_REF_COUNT(kEmptyOwner);
                    u8* v7 = (u8*)self->mUnk20;
                    At<u32>(loc8, 0) = self->mUnk18;
                    u64 v9 = At<u64>(v7, 0x38);
                    At<u8>(loc8, 0x34) = 1;
                    RawMemcpy(loc8 + 0x4, v9, 0x30);
                    FireConnection(self, a1, l0, loc8 + 0x38, loc8);
                    u8* v10 = At<u8*>(loc8, 0x40);
                    u32 m3;
                    for (;;) {
                        u32 t5 = __atomic_load_n(&At<u32>(v10, 0x8), __ATOMIC_ACQUIRE);
                        u32 t6 = t5 - 1;
                        u32 t7 = t5;
                        u32 t8 = (u32)!__atomic_compare_exchange_n(&At<u32>(v10, 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                        if (t8 != 0) {
                            continue;
                        }
                        m3 = t6;
                        break;
                    }
                    if ((s32)m3 <= 0) {
                        u64 v11 = At<u64>(loc8, 0x40);
                        ((void (*)(u64))(At<u64>(At<u8*>(v11, 0), 0x8)))(v11);
                        break;
                    }
                    break;
                }
                FilteredIterator_Next(loc8 + 0x48);
                u64 v14 = At<u64>(loc8, 0x50);
                if (v14 == y2) {
                    break;
                }
                l0 = v14;
            }
        }
        u8* t9 = (u8*)((u64)(At<u8*>((u8*)a1->mUnk10, 0x8)) + 0x7F5D0ull);
        Fn_710086E378(At<u8*>(t9, 0) + 0x160);
    }
    return v3 == 3;
}
