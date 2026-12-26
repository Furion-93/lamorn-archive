// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100D94564(void*, u32, u64) __asm__("Fn_7100D94564");
Result Fn_7100DADF50(void*, void*, void*, void*) __asm__("Fn_7100DADF50");
u32 Fn_7100DAE220(u64, u32) __asm__("Fn_7100DAE220");
u32 Fn_7100DAE230(u64, u32) __asm__("Fn_7100DAE230");
u64 InitDAE240(u64, u64, u64, u64, u64) __asm__("_Z10InitDAE240P9ObjDAE240mmmm");

struct ObjDADDDC {
    u8 mPad00[0xC];
    u32 mUnk0C;  // 0x0C
    u8 mPad10[0x18];
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
};

u64 InitDADDDC(ObjDADDDC* self, u64 a1, u64 a2, u64 a3, u64 a4);

// 0x7100DADDDC
u64 InitDADDDC(ObjDADDDC* self, u64 a1, u64 a2, u64 a3, u64 a4) {
    alignas(16) u8 frame[0x10];
    new (frame) Result(Fn_7100DADF50((u8*)self + 0xC, (u8*)self + 0x10, (u8*)self + 0x14, (u8*)self + 0x18));
    if (self->mUnk30 != At<u64>(frame, 0)) {
        if ((s32)DROP_REF_COUNT(self->mUnk38) <= 0) {
            u64 v3 = self->mUnk38;  // cold
            ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
        }
        u64 v6 = At<u64>(frame, 0);
        u64 v7 = At<u64>(frame, 0x8);
        u64 v8 = (u64)Got_7101822E08;
        self->mUnk30 = v6;
        self->mUnk38 = v7;
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = v8;
        ADD_REF_COUNT(v8);
    }
    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x8)) <= 0) {
        u64 v10 = At<u64>(frame, 0x8);  // warm 1
        ((void (*)(u64))VtableEntry(v10, 0x8))(v10);  // warm 1
    }
    u64 r3 = InitDAE240(self->mUnk30, a1, a2, a3, a4);
    u32 v14 = self->mUnk0C;
    u64 m21;
    if (v14 == 0) {
        m21 = r3;
    } else {
        u64 m12;
        u64 l0 = 0;
        for (;;) {
            u32 r4 = Fn_7100DAE220(self->mUnk30, (u64)(u32)l0);
            u32 r5 = Fn_7100DAE230(self->mUnk30, (u64)(u32)l0);
            u64 r6 = Fn_7100D94564(frame, (u64)r4, (u64)r5);
            u64 v17 = self->mUnk28;
            u64 v18 = At<u64>(frame, 0);
            u64 t12 = (u64)&((u64*)(v17))[l0];
            At<u64>(t12, 0) = v18;
            if ((u64)((u64)l0 + 0x1) < (u64)self->mUnk0C) {
                l0 = (u64)((u64)l0 + 0x1);
                continue;
            } else {
                m12 = r6;
                break;
            }
        }
        m21 = m12;
    }
    return m21;
}
