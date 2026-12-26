// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
extern u64 G_7101832A20 __asm__("g_7101832A20");
Result Fn_71002B20E0() __asm__("Fn_71002B20E0");
Result Fn_71002B3320(void*) __asm__("Fn_71002B3320");
Result Fn_71002B34F0(void*, void*, u64) __asm__("Fn_71002B34F0");
void ShutdownDevice(void*) __asm__("_Z14ShutdownDevicePP7IDevice");
u64 InitializeMutex(void*, u64, u64) __asm__("_ZN2nn2os15InitializeMutexEPNS0_9MutexTypeEbi");

struct Obj2B12EC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u8 mUnk60;  // 0x60
    u8 mUnk61;  // 0x61
    u8 mPad62[0x6];
    u64 mUnk68;  // 0x68
    u64 mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u32 mUnkB8;  // 0xB8
    u8 mPadBC[0x4];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u32 mUnkD0;  // 0xD0
};

struct Arg1_2B12EC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void Fn_71002B12EC(Obj2B12EC* self, Arg1_2B12EC* a1, u32 a2) __asm__("Fn_71002B12EC");

// 0x71002B12EC
void Fn_71002B12EC(Obj2B12EC* self, Arg1_2B12EC* a1, u32 a2) {
    alignas(16) u8 frame[0x50];
    self->mUnk00 = a1->mUnk00;
    u64 v1 = a1->mUnk08;
    self->mUnk08 = v1;
    ADD_REF_COUNT(v1);
    self->mUnk40 = 0;
    self->mUnk30 = 0;
    self->mUnk38 = 0;
    self->mUnk20 = 0;
    self->mUnk28 = 0;
    self->mUnk10 = 0;
    self->mUnk18 = 0;
    u64 v2 = (u64)Got_7101822E08;
    self->mUnk48 = v2;
    ADD_REF_COUNT(v2);
    self->mUnk50 = 0;
    self->mUnk58 = v2;
    ADD_REF_COUNT(v2);
    self->mUnk78 = 0;
    self->mUnk60 = (u8)((u32)a2 & 1);
    self->mUnk61 = 0;
    self->mUnk68 = 0;
    self->mUnk70 = 0;
    self->mUnk90 = 0;
    self->mUnk80 = 0;
    self->mUnk88 = 0;
    InitializeMutex((u8*)self + 0x78, 1, 0);
    self->mUnk98 = 0;
    self->mUnkA0 = v2;
    ADD_REF_COUNT(v2);
    u64 v3 = self->mUnk00;
    self->mUnkB8 = 0xFFFFFFFF;
    self->mUnkA8 = 0;
    self->mUnkB0 = 0;
    self->mUnkD0 = 1;
    self->mUnkC0 = 0;
    self->mUnkC8 = 0;
    if (v3 == 0) {
        At<u32>(frame, 0x2C) = 1;  // warm 10
        new (frame) Result(Fn_71002B3320(frame + 0x2C));  // warm 10
        if (self->mUnk40 != At<u64>(frame, 0)) {  // warm 10
            ReleaseRefAtWarm1((u8*)self + 0x48);
            u64 v10 = At<u64>(frame, 0);
            u64 v11 = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v2;
            self->mUnk40 = v10;
            self->mUnk48 = v11;
            ADD_REF_COUNT(v2);
        }
        ReleaseRefAtWarm1((u8*)frame + 0x8);  // warm 10
        new (frame) Result(Fn_71002B20E0());  // warm 10
        if (self->mUnk50 != At<u64>(frame, 0)) {  // warm 10
            ReleaseRefAtWarm1((u8*)self + 0x58);
            u64 v22 = At<u64>(frame, 0);
            u64 v23 = At<u64>(frame, 0x8);
            At<u64>(frame, 0) = 0;
            At<u64>(frame, 0x8) = v2;
            self->mUnk50 = v22;
            self->mUnk58 = v23;
            ADD_REF_COUNT(v2);
        }
        ReleaseRefAtWarm1((u8*)frame + 0x8);  // warm 10
        new (frame) Result(Fn_71002B34F0((u8*)self + 0x50, (u8*)self + 0x40, G_7101832A20));  // warm 10
        ShutdownDevice(frame);  // warm 10
        u64 v29 = At<u64>(frame, 0);  // warm 10
        if (v29 != 0) {  // warm 10
            At<u64>(frame, 0) = 0;
            ((u64 (*)(u64))VtableEntry(v29, 0x8))(v29);
        }
    }
}
