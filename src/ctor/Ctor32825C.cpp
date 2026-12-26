// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kIdentity[] __asm__("g_71013C0168");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Result Fn_7100091AD8(u64) __asm__("Fn_7100091AD8");
Result Fn_71000C83D0(u64, void*) __asm__("Fn_71000C83D0");
void Fn_710032861C(u64, void*, void*) __asm__("Fn_710032861C");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj32825C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
};

struct Arg2_32825C {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

struct Arg4_32825C {
    u8 mPad00[0x13];
    u8 mUnk13;  // 0x13
};

struct Arg5_32825C {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

void Fn_710032825C(Obj32825C* self, u64 a1, Arg2_32825C* a2, u64 a3, Arg4_32825C* a4,
                   Arg5_32825C* a5) __asm__("Fn_710032825C");

// 0x710032825C
void Fn_710032825C(Obj32825C* self, u64 a1, Arg2_32825C* a2, u64 a3, Arg4_32825C* a4, Arg5_32825C* a5) {
    alignas(16) u8 frame[0x120];
    u64 v0 = (u64)Got_7101822E08;
    self->mUnk00 = 0;
    self->mUnk08 = v0;
    ADD_REF_COUNT(v0);
    u64 m8;
    if ((u64)a4 != 0) {
        u64 r0 = AllocGameMemory(0x28, 1, 0xF, 0);  // warm 1
        Fn_710032861C(r0, a4, a5);  // warm 1
        m8 = r0;  // warm 1
    } else {
        m8 = 0;
    }
    self->mUnk10 = m8;
    At<u64>(frame, 0x40) = 0;
    At<u64>(frame, 0x48) = FloatPair(0.0f, 1.0f);
    At<u64>(frame, 0x50) = FloatBits(-1.0f);
    At<u64>(frame, 0x58) = FloatPair(1.0f, -1.0f);
    At<u64>(frame, 0x60) = FloatPair(0.0f, -1.0f);
    At<u64>(frame, 0x68) = FloatPair(-1.0f, -1.0f);
    At<u32>(frame, 0x24) = 0xFF000100;
    self->mUnk18 = 0;
    At<u64>(frame, 0x28) = 0x2BF800000;
    At<u64>(frame, 0x38) = FloatPair(1.0f, 1.0f);
    RawMemcpy(frame + 0x70, kIdentity, 0x30);
    u64 v1 = a2->mUnk00;
    u64 v2 = a2->mUnk08;
    At<u32>(frame, 0x20) = (u32)a3;
    At<u64>(frame, 0xA0) = FloatPair(1.0f, 1.0f);
    At<u64>(frame, 0xA8) = FloatPair(1.0f, 1.0f);
    At<u64>(frame, 0xB0) = 0;
    At<u64>(frame, 0xB8) = 0;
    At<u64>(frame, 0x10) = v1;
    At<u64>(frame, 0x18) = v2;
    self->mUnk18 = 1;
    u32 v4 = At<u32>(a5->mUnk10, 0);
    At<u8>(frame, 0x34) = 1;
    At<u32>(frame, 0x30) = v4;
    if ((u64)a4 != 0) {
        if (a4->mUnk13 == 0) {  // warm 1
            u64 v6 = a5->mUnk08;  // warm 1
            At<u8>(frame, 0x2C) = 3;  // warm 1
            At<u16>(frame, 0x24) = 0x107;  // warm 1
            new (frame + 0x70) Result(Fn_7100091AD8(v6));  // warm 1
        } else {
            self->mUnk18 = 0;  // warm 2
        }
    } else {
        u64 v7 = a5->mUnk08;
        At<u8>(frame, 0x2C) = 3;
        At<u16>(frame, 0x24) = 0x107;
        new (frame + 0x70) Result(Fn_7100091AD8(v7));
    }
    new (frame) Result(Fn_71000C83D0(a1, frame + 0x10));
    if (self->mUnk00 != At<u64>(frame, 0)) {
        ReleaseRefAt((u8*)self + 0x8);
        u64 v14 = At<u64>(frame, 0);
        u64 v15 = At<u64>(frame, 0x8);
        At<u64>(frame, 0) = 0;
        At<u64>(frame, 0x8) = v0;
        self->mUnk00 = v14;
        self->mUnk08 = v15;
        ADD_REF_COUNT(v0);
    }
    ReleaseRefAt((u8*)frame + 0x8);
    u8* v20 = At<u8*>(frame, 0xB8);
    if (v20 != 0) {
        HeapFree(v20);  // warm 3
    }
}
