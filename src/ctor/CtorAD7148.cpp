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

Result Fn_7100AD727C(void*, void*) __asm__("Fn_7100AD727C");
Result Fn_7100AD72D4(void*, u64, void*) __asm__("Fn_7100AD72D4");
void Fn_CopyPairs521250(void*, u32, void*) __asm__("_Z15CopyPairs521250P14PairCopy521250jPK16PairSource521250");
Result Fn_GetSlotValue5D27A0(void*, u64, void*, u32) __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");

struct ObjAD7148 {
    u8 mPad0[0x4C];
    u32 mUnk4C;  // 0x4C
};

struct RetAD7148 {
    u8 mPad0[0x18];
};

RetAD7148 InitAD7148(ObjAD7148* self, u64 a1, u64 a2, u8* a3);

// 0x7100AD7148
RetAD7148 InitAD7148(ObjAD7148* self, u64 a1, u64 a2, u8* a3) {
    alignas(4) u8 locC[0x84];
    RetAD7148 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(locC, 0x0) = (u32)v0;
    if (!((u32)v0 == 0)) {
        u64 l0 = (u64)(u64)(u8*)a3 + 0x8;
        u64 l1 = v0;
        u64 l2 = (u64)(u64)(locC + 0x4);
        for (;;) {
            u32 v1 = At<u32>((void*)l0, 0x0);
            u32 v2 = At<u32>((void*)l0, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l2, 0x0) = v1;
            At<u32>((void*)l2, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)(u64)(u8*)l0 + 0x8;  // warm 10
                u64 nl1 = t0;  // warm 10
                u64 nl2 = (u64)(u64)(u8*)l2 + 0x8;  // warm 10
                l0 = nl0;  // warm 10
                l1 = nl1;  // warm 10
                l2 = nl2;  // warm 10
                continue;  // warm 10
            } else {
                break;
            }
        }
    }
    u32 v3 = self->mUnk4C;
    u64 m19;
    u64 m15;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v3, 0x986AD9EAu);
    if (!ent0) {
        m15 = 0x0;
    } else {
        u64 m11;
        u64 m7;
        u64 m4;
        u64 v4 = (u64)ent0;
        m4 = v4;
        m7 = m4;
        m11 = m7;
        m15 = m11;
    }
    m19 = m15;
    new ((locC + 0x5C)) Result(Fn_GetSlotValue5D27A0((u8*)m19 + 0x280, a1, (locC + 0x0), 0x0));
    u64 v9 = At<u64>(locC, 0x5C);
    At<u64>(locC, 0x4) = v9;
    new ((locC + 0x5C)) Result(Fn_7100AD727C(self, (locC + 0x0)));
    u64 v10 = At<u64>(locC, 0x5C);
    At<u64>(locC, 0xC) = v10;
    new ((locC + 0x5C)) Result(Fn_7100AD72D4(self, a1, (locC + 0x0)));
    u64 v11 = At<u64>(locC, 0x5C);
    At<u64>(locC, 0x14) = v11;
    Fn_CopyPairs521250(&ret, (u64)(u32)a2, (locC + 0x0));
    return ret;
}
