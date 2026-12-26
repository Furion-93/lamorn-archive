// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100D1F6B4[] __asm__("g_7100D1F6B4");
extern u8 Vtable_710181F0A8[] __asm__("g_710181F0A8");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71007BC9F8(void*) __asm__("Fn_71007BC9F8");
u64 ConstructSharedRaw7BCA1C(void*, u64) __asm__("_ZN15SharedRaw7BCA1CC2EPv");

struct ObjAEA0A4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u8 mPadA0[0x10];
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0xE];
    u16 mUnkD2;  // 0xD2
};

u64 Fn_7100AEA0A4(ObjAEA0A4* self, u64 a1) __asm__("Fn_7100AEA0A4");

// 0x7100AEA0A4
u64 Fn_7100AEA0A4(ObjAEA0A4* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    ComponentBaseCtor(self, a1);
    self->mUnk80 = 0;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    u8* v0 = (u8*)self->mUnk30;
    self->mVtable = Vtable_710181F0A8;
    self->mUnk70 = G_7100D1F6B4;
    self->mUnk78 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    self->mUnk68 = self;
    new (frame) Result(Fn_71007BC9F8(v0 + 0x8));
    u32 v1 = At<u8>(frame, 0);
    u64 m0;
    if (v1 == 0) {
        m0 = 0;
    } else {
        u64 v2 = At<u64>(frame, 0x8);
        At<u8>(frame, 0) = 0;
        m0 = v2;
    }
    u64 r2 = ConstructSharedRaw7BCA1C((u8*)self + 0xA0, m0);
    u32 v3 = At<u8>(frame, 0);
    u64 m11;
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x8);  // cold
        u64 m5;  // cold
        if (v4 == 0) {  // cold
            m5 = v4;  // cold
        } else {
            u64 r3 = ((u64 (*)(u64))VtableEntry(v4, 0x8))(v4);  // cold
            m5 = r3;  // cold
        }
        m11 = m5;  // cold
    } else {
        m11 = r2;
    }
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 2;
    At<u64>(self, 0xC4) = 0;
    At<u64>(self, 0xCA) = 0;
    self->mUnkD2 = 0x101;
    return m11;
}
