// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71006CF480(u64, void*, void*, void*) __asm__("Fn_71006CF480");
void Fn_71007D69F8(void*, void*) __asm__("Fn_71007D69F8");
u64 Fn_71007D726C(void*, void*) __asm__("Fn_71007D726C");
void GuidRefOwner_ResolveHandles(void*, void*) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");
u64 Init7D6AEC(void*, void*) __asm__("_Z10Init7D6AECP9Obj7D6AECPh");

struct Obj7D68C8 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
};

u64 Init7D68C8(Obj7D68C8* self, u8* a1);

// 0x71007D68C8
u64 Init7D68C8(Obj7D68C8* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    GuidRefOwner_ResolveHandles(self, a1);
    Fn_71007D69F8(self, a1);
    u64 v0 = self->mUnk30;
    u32 v1 = At<u8>(v0, 0x1E9);
    void* m16;
    if (v1 != 0) {
        u64 t0 = (u64)(a1) + 0x6F0288ull;
        new (frame) Result(Fn_71006CF480(At<u64>(t0, 0), (u8*)v0 + 0x168, (u8*)v0 + 0x16C, self));
        if (self->mUnkE8 != At<u64>(frame, 0)) {
            u64 v5 = self->mUnkF0;
            u32 m1;
            for (;;) {
                u32 t1 = __atomic_load_n(&At<u32>(v5, 0x8), __ATOMIC_ACQUIRE);
                u32 t2 = t1 - 1;
                u32 t3 = t1;
                u32 t4 = (u32)!__atomic_compare_exchange_n(&At<u32>(v5, 0x8), &t3, t2, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t4 == 0) {
                    m1 = t2;
                    break;
                }
            }
            if ((s32)m1 <= 0) {
                u64 v6 = self->mUnkF0;
                ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
            }
            u64 v9 = At<u64>(frame, 0);
            u64 v10 = At<u64>(frame, 0x8);
            u64 v11 = (u64)Got_7101822E08;
            self->mUnkE8 = v9;
            self->mUnkF0 = v10;
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v11;
            ADD_REF_COUNT(v11);
        }
        u64 v12 = At<u64>(frame, 0x8);
        u32 m11;
        for (;;) {
            u32 t9 = __atomic_load_n(&At<u32>(v12, 0x8), __ATOMIC_ACQUIRE);
            u32 t10 = t9 - 1;
            u32 t11 = t9;
            u32 t12 = (u32)!__atomic_compare_exchange_n(&At<u32>(v12, 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t12 == 0) {
                m11 = t10;
                break;
            }
        }
        if ((s32)m11 <= 0) {
            u64 v13 = At<u64>(frame, 0x8);
            ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
        }
        m16 = a1;
    } else {
        m16 = a1;
    }
    u64 r5 = Init7D6AEC(self, m16);
    u32 t13 = self->mUnk1C & 0xF8u;
    u64 m17;
    if (t13 != 0xD8u) {
        m17 = r5;
    } else {
        u64 r6 = Fn_71007D726C(self, m16);
        m17 = r6;
    }
    return m17;
}
