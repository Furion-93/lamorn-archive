// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100C393F4[] __asm__("g_7100C393F4");
extern u8 G_7100FED234[] __asm__("g_7100FED234");
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
u64 AddCallback(u64, void*) __asm__("Fn_71003AFF20") NOCAPTURE;
Result Fn_71007BC250(u64, void*) __asm__("Fn_71007BC250") NOCAPTURE;
u64 FindEntity4758B0(u64, void*) __asm__("_Z16FindEntity4758B0RK8ParamSetP11EntityWorld");

struct Obj7BC180 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xC0];
    u64 mUnkE8;  // 0xE8
};

u64 Init7BC180(Obj7BC180* self, u8* a1);

// 0x71007BC180
u64 Init7BC180(Obj7BC180* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    RemoveRegistryEntry(At<u8*>(self->mUnk20, 0x90) + 0x1C0, (u8*)self + 0x40);
    u64 t0 = (u64)(a1) + 0x6F0260ull;
    u64 v2 = At<u64>(t0, 0);
    At<void*>(frame, 0x8) = self;
    At<void*>(frame, 0x10) = G_7100C393F4;
    At<u64>(frame, 0x18) = 0;
    At<u64>(frame, 0x20) = 0;
    new (frame + 0x28) Result(Fn_71007BC250(v2, frame + 0x8));
    u64 v3 = At<u64>(frame, 0x28);
    At<u64>(frame, 0x28) = 0;
    u64 v4 = self->mUnkE8;
    if (v4 != v3) {
        self->mUnkE8 = v3;
        if (v4 != 0) {
            ((void (*)(u64))VtableEntry(v4, 0x8))(v4);
            u64 v7 = At<u64>(frame, 0x28);
            if (v7 != 0) {
                At<u64>(frame, 0x28) = 0;
                ((void (*)(u64))VtableEntry(v7, 0x8))(v7);
            }
        }
    }
    u64 r4 = FindEntity4758B0(self->mUnk20, a1);
    u64 m12;
    if (r4 == 0) {
        m12 = r4;
    } else {
        At<void*>(frame, 0x8) = self;
        At<void*>(frame, 0x10) = (G_7100FED234 + 0x10);
        At<u64>(frame, 0x18) = 0;
        At<u64>(frame, 0x20) = 0;
        u64 r5 = AddCallback(r4, frame + 0x8);
        m12 = r5;
    }
    return m12;
}
