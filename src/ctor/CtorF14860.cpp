// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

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

Result Fn_GetSlotValue5D27A0(void*, u64, void*, u64) __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
Result Fn_GetValueF16A58(void*, u64, void*, u64) __asm__("_Z14GetValueF16A58PK11OwnerF16A58P11EntityWorldPK10SlotF16A58j");
Result Fn_Owner5D2848_GetMode(void*, u64, void*, u64) __asm__("_ZN11Owner5D28487GetModeEP11World5D2848PK11Entry5D2848j");
Result Fn_Owner6374C0_GetValue(void*, u64, void*, u64) __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");

struct ObjF14860 {
    u8 mData[1];
};

struct RetF14860 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetF14860 InitF14860(ObjF14860* self, u64 a1, u32 a2, u8* a3);

// 0x7100F14860
RetF14860 InitF14860(ObjF14860* self, u64 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    RetF14860 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    u32 m4;
    if ((u32)v0 == 0) {
        m4 = 0x0;
    } else {
        u64 l0 = v0;
        u64 l1 = 0x0;
        for (;;) {
            u64 t0 = (u64)((u64)(u64)((u8*)a3 + 0x8) + l1);
            u64 t1 = (u64)((u64)(u64)((frame + 0xC)) + l1);
            u64 t2 = (u64)(l0 - 0x1ull);
            u32 v1 = At<u32>((void*)t0, 0x0);
            u32 v2 = At<u32>((void*)t0, 0x4);
            At<u32>((void*)t1, 0x4) = v1;
            At<u32>((void*)t1, 0x8) = v2;
            if (l0 != 0x1ull) {
                u64 nl0 = t2;
                u64 nl1 = (u64)(u64)(u8*)l1 + 0x8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
        u32 v3 = At<u32>(frame, 0xC);
        m4 = v3;
    }
    new ((frame + 0x0)) Result(Fn_Owner5D2848_GetMode(self, a1, (frame + 0xC), 0x0));
    u64 v4 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x10) = v4;
    new ((frame + 0x0)) Result(Fn_Owner6374C0_GetValue(self, a1, (frame + 0xC), 0x1));
    u64 v5 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x18) = v5;
    new ((frame + 0x0)) Result(Fn_GetSlotValue5D27A0(self, a1, (frame + 0xC), 0x3));
    u64 v6 = At<u64>(frame, 0x0);
    At<u64>(frame, 0x28) = v6;
    new ((frame + 0x0)) Result(Fn_GetValueF16A58(self, a1, (frame + 0xC), 0x2));
    u64 v7 = At<u64>(frame, 0x0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = m4;
    At<u64>(frame, 0x20) = v7;
    if (!(m4 == 0)) {
        u64 t3 = (u64)(s32)m4;
        u64 l2 = t3;
        u64 l3 = (u64)(u64)(frame + 0x10);
        u64 l4 = (u64)(u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v8 = At<u32>((void*)l3, 0x0);
            u32 v9 = At<u32>((void*)l3, 0x4);
            u64 t4 = (u64)(l2 - 0x1ull);
            At<u32>((void*)l4, 0x0) = v8;
            At<u32>((void*)l4, 0x4) = v9;
            if (l2 != 0x1ull) {
                u64 nl2 = t4;
                u64 nl3 = (u64)(u64)(u8*)l3 + 0x8;
                u64 nl4 = (u64)(u64)(u8*)l4 + 0x8;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                break;
            }
        }
    }
    return ret;
}
