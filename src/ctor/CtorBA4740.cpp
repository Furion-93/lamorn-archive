// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_71001036B0(u64, u64, void*, void*) __asm__("Fn_71001036B0");
void ConstructAllocFlagsScope(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void DestroyAllocFlagsScope(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
void DestroyAllocScopeGuard(void*) __asm__("_ZN15AllocScopeGuardD1Ev");
u64 GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
void PushAllocScope(void*, u64, void*, void*,
                    void*) __asm__("_Z14PushAllocScopeP10AllocScopeP9AllocatorPKiPK15AllocScopeRangeS7_");

struct ObjBA4740 {
    u8 mPad00[0x10];
    u32 mUnk10;  // 0x10
    u8 mPad14[0x10];
    u32 mUnk24;  // 0x24
    u8 mPad28[0x70];
    u32 mUnk98;  // 0x98
    u8 mPad9C[0x4];
    u64 mUnkA0;  // 0xA0
    u8 mPadA8[0x28];
    u64 mUnkD0;  // 0xD0
    u8 mPadD8[0x70];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
};

void InitBA4740(ObjBA4740* self);

// 0x7100BA4740
void InitBA4740(ObjBA4740* self) {
    alignas(8) u8 loc8[0x8];
    alignas(16) u8 loc10[0x60];
    PushAllocScope(loc10 + 0x10, self->mUnkD0, (u8*)self + 0xA8, (u8*)self + 0xAC, (u8*)self + 0xBC);
    u64 r1 = GetThreadAllocFlagsOutline();
    ConstructAllocFlagsScope(loc10 + 0x5E, (u64)((u32)r1 | 0x400u));
    u32 v1 = self->mUnk98;
    u64 m3;
    if ((s32)v1 < (s32)1) {
        m3 = 0;
    } else {
        u8* v2 = (u8*)self->mUnkA0;
        u32 m0;
        u64 l0 = 0;
        u64 l1 = (u64)v1;
        u64 l2 = (u64)v2 + 0x8;
        for (;;) {
            u32 v3 = At<u32>(l2, 0);
            u64 t1 = l1 - 1;
            u32 t2 = v3 + (u32)l0;
            if (l1 == 1) {
                m0 = t2;
                break;
            }
            l0 = (u64)t2;
            l1 = t1;
            l2 = (u64)l2 + 0x18;
        }
        m3 = (u64)m0;
    }
    u32 v4 = self->mUnk10;
    u32 v5 = self->mUnk24;
    At<u32>(loc10, 0x58) = 4;
    u32 t3 = (v5 > v4) ? v5 : v4;
    At<u64>(loc8, 0) = 0x2400000001;
    new (loc10) Result(Fn_71001036B0(m3, (u64)t3, loc10 + 0x58, loc8));
    if (self->mUnk148 != At<u64>(loc10, 0)) {
        u8* v8 = (u8*)self->mUnk150;
        u32 m6;
        for (;;) {
            u32 t4 = __atomic_load_n(&At<u32>(v8, 0x8), __ATOMIC_ACQUIRE);
            u32 t5 = t4 - 1;
            u32 t6 = t4;
            u32 t7 = (u32)!__atomic_compare_exchange_n(&At<u32>(v8, 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t7 == 0) {
                m6 = t5;
                break;
            }
        }
        if ((s32)m6 <= 0) {
            u64 v9 = self->mUnk150;
            ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
        }
        u64 v12 = At<u64>(loc10, 0);
        u64 v13 = At<u64>(loc10, 0x8);
        u64 v14 = (u64)Got_7101822E08;
        self->mUnk148 = v12;
        self->mUnk150 = v13;
        At<u64>(loc10, 0) = 0;
        At<u64>(loc10, 0x8) = v14;
        ADD_REF_COUNT(v14);
    }
    u8* v15 = At<u8*>(loc10, 0x8);
    u32 m16;
    for (;;) {
        u32 t12 = __atomic_load_n(&At<u32>(v15, 0x8), __ATOMIC_ACQUIRE);
        u32 t13 = t12 - 1;
        u32 t14 = t12;
        u32 t15 = (u32)!__atomic_compare_exchange_n(&At<u32>(v15, 0x8), &t14, t13, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t15 == 0) {
            m16 = t13;
            break;
        }
    }
    if ((s32)m16 <= 0) {
        u64 v16 = At<u64>(loc10, 0x8);
        ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
    }
    u64 v19 = self->mUnk148;
    u64 r6 = ((u64 (*)(u64))VtableEntry(v19, 0x70))(v19);
    if (!((s32)self->mUnk98 < (s32)1)) {
        u64 l3 = r6;
        u64 l4 = 0;
        u64 l5 = 0;
        for (;;) {
            u64 v23 = self->mUnkA0;
            u8* t16 = (u8*)(v23 + l4);
            At<u64>(t16, 0) = l3;
            u64 t17 = l3 + (u64)At<u32>(t16, 0x8);
            u64 v25 = (u64)(s32)self->mUnk98;
            if ((s64)(u64)((u8*)l5 + 0x1) < (s64)v25) {
                l3 = t17;
                l4 = (u64)l4 + 0x18;
                l5 = (u64)l5 + 0x1;
                continue;
            }
            break;
        }
    }
    DestroyAllocFlagsScope(loc10 + 0x5E);
    DestroyAllocScopeGuard(loc10 + 0x10);
}
