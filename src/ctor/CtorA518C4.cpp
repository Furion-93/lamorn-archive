// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoRef[] __asm__("g_71013CB294");
extern u8 Vtable_710180CF18[] __asm__("g_710180CF18");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA518C4 {
    void* mVtable;  // 0x00
    u8 mPad08[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x70];
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x8];
    u32 mUnkB4;  // 0xB4
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u32 mUnkC8;  // 0xC8
    u8 mPadCC[0x10];
    u32 mUnkDC;  // 0xDC
    u32 mUnkE0;  // 0xE0
    u32 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u8 mPadF0[0x2A8];
    u8 mUnk398;  // 0x398
    u8 mPad399[0x7];
    u64 mUnk3A0;  // 0x3A0
    u64 mUnk3A8;  // 0x3A8
    u64 mUnk3B0;  // 0x3B0
    u64 mUnk3B8;  // 0x3B8
    u64 mUnk3C0;  // 0x3C0
    u8 mUnk3C8;  // 0x3C8
};

void Fn_7100A518C4(ObjA518C4* self, u64 a1) __asm__("Fn_7100A518C4");

// 0x7100A518C4
void Fn_7100A518C4(ObjA518C4* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    self->mVtable = Vtable_710180CF18;
    RawMemset((u8*)self + 0x38, 0, 0x70);
    u64 none = 0xFFFFFFFF;
    asm volatile("" : "+r"(none));
    u8* noRef = (u8*)kNoRef;
    asm volatile("" : "+r"(noRef));
    self->mUnkA8 = (u32)none;
    u64 none2 = 0xFFFFFFFFFFFFFFFF;
    asm volatile("" : "+r"(none2));
    At<u64>(self, 0xAC) = 0;
    self->mUnkC8 = (u32)none2;
    self->mUnkB4 = 0;
    self->mUnkB8 = none2;
    self->mUnkC0 = none2;
    u64 first = At<u64>(noRef, 0);
    u64 second = At<u64>(noRef, 0x8);
    At<u64>(self, 0xCC) = first;
    u32 third = At<u32>(noRef, 0x10);
    u64 field30 = self->mUnk30;
    At<u64>(self, 0xD4) = second;
    self->mUnkDC = third;
    self->mUnkE0 = At<u32>(field30, 0xB8);
    self->mUnkE4 = At<u32>(field30, 0xBC);
    u64 constant = 0x3F80000000000000;
    asm volatile("" : "+r"(constant));
    u32 valueC0 = At<u32>(field30, 0xC0);
    self->mUnk3B8 = constant;
    u8* at3CC = (u8*)self + 0x3CC;
    asm volatile("" : "+r"(at3CC));
    self->mUnk398 = 0;
    self->mUnk3A0 = 0;
    self->mUnk3A8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk3B0 = 0;
    self->mUnk3C8 = 0;
    self->mUnk3C0 = 0;
    At<u64>(at3CC, 0) = 0;
    At<u64>(at3CC, 0x8) = 0;
    asm volatile("" : : : "memory");
    At<u64>(at3CC, 0xD) = 0;
    self->mUnkE8 = valueC0;
    self->mUnkEC = 0;
}
