// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result GetSlotValue5D27A0(void*, u64, void*,
                          u64) __asm__("_Z18GetSlotValue5D27A0P17HandleOwner5D27A0P11EntityWorldPK10Slot5D27A0j");
Result GetValueF16A58(void*, u64, void*, u64) __asm__("_Z14GetValueF16A58PK11OwnerF16A58P11EntityWorldPK10SlotF16A58j");
Result Owner5D2848_GetMode(void*, u64, void*, u64) __asm__("_ZN11Owner5D28487GetModeEP11World5D2848PK11Entry5D2848j");
Result Owner6374C0_GetValue(void*, u64, void*,
                            u64) __asm__("_ZNK11Owner6374C08GetValueEP11EntityWorldPK15SlotValue6374C0j");

struct ObjF14860;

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
        m4 = 0;
    } else {
        u64 l0 = v0;
        u64 l1 = 0;
        for (;;) {
            u8* t0 = (u8*)((u64)((u64)((u8*)a3 + 0x8) + l1));
            u8* t1 = (u8*)((u64)((u64)((frame + 0xC)) + l1));
            u64 t2 = (u64)(l0 - 1);
            u32 v1 = At<u32>(t0, 0);
            u32 v2 = At<u32>(t0, 0x4);
            At<u32>(t1, 0x4) = v1;
            At<u32>(t1, 0x8) = v2;
            if (l0 == 1) {
                break;
            }
            u64 nl1 = (u64)(u8*)l1 + 0x8;
            l0 = t2;
            l1 = nl1;
        }
        m4 = At<u32>(frame, 0xC);
    }
    new ((frame + 0)) Result(Owner5D2848_GetMode(self, a1, (frame + 0xC), 0));
    At<u64>(frame, 0x10) = At<u64>(frame, 0);
    new ((frame + 0)) Result(Owner6374C0_GetValue(self, a1, (frame + 0xC), 1));
    At<u64>(frame, 0x18) = At<u64>(frame, 0);
    new ((frame + 0)) Result(GetSlotValue5D27A0(self, a1, (frame + 0xC), 3));
    At<u64>(frame, 0x28) = At<u64>(frame, 0);
    new ((frame + 0)) Result(GetValueF16A58(self, a1, (frame + 0xC), 2));
    u64 v7 = At<u64>(frame, 0);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = m4;
    At<u64>(frame, 0x20) = v7;
    if (m4 != 0) {
        u64 t3 = (u64)(s32)m4;
        u64 l2 = t3;
        u64 l3 = (u64)(frame + 0x10);
        u64 l4 = (u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v8 = At<u32>((void*)l3, 0);
            u32 v9 = At<u32>((void*)l3, 0x4);
            u64 t4 = (u64)(l2 - 1);
            At<u32>((void*)l4, 0) = v8;
            At<u32>((void*)l4, 0x4) = v9;
            if (l2 == 1) {
                break;
            }
            u64 nl3 = (u64)(u8*)l3 + 0x8;
            u64 nl4 = (u64)(u8*)l4 + 0x8;
            l2 = t4;
            l3 = nl3;
            l4 = nl4;
        }
    }
    return ret;
}
