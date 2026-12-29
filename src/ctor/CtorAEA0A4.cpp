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
    u64 none = 0xFFFFFFFFFFFFFFFF;
    u8* copy = (u8*)Vtable_710181F0A8;
    asm volatile("" : "+r"(copy));
    self->mUnk80 = 0;
    self->mUnk88 = none;
    u8* atA0 = (u8*)self + 0xA0;
    asm volatile("" : "+r"(atA0));
    self->mUnk90 = none;
    self->mUnk98 = none;
    u64 inner = self->mUnk30 + 8;
    asm volatile("" : "+r"(inner));
    At<u64>(self, 0) = (u64)copy;
    asm volatile("" : : "r"(inner));
    At<u64>(self, 0x70) = (u64)((u8*)G_7100D1F6B4);
    self->mUnk78 = 0;
    self->mUnk40 = 0;
    self->mUnk48 = 0;
    self->mUnk50 = 0;
    self->mUnk58 = 0;
    self->mUnk60 = 0;
    At<u64>(self, 0x68) = (u64)self;
    new (frame) Result(Fn_71007BC9F8((void*)inner));
    u64 value = 0;
    if (At<u8>(frame, 0) != 0) {
        value = At<u64>(frame, 8);  // count 400
        At<u8>(frame, 0) = 0;  // count 400
    }
    u64 result2 = ConstructSharedRaw7BCA1C(atA0, value);
    if (At<u8>(frame, 0) != 0) {
        result2 = At<u64>(frame, 8);  // warm 1
        if (result2 != 0) {  // warm 1
            u64 method = At<u64>(At<u64>(result2, 0), 8);
            result2 = ((u64 (*)(u64))method)(result2);
        }
    }
    self->mUnkB0 = 0;
    self->mUnkB8 = 0;
    self->mUnkC0 = 2;
    At<u64>(self, 0xC4) = 0;
    At<u64>(self, 0xCA) = 0;
    self->mUnkD2 = (u16)0x101;
    return result2;
}
