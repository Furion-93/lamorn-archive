// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kSegmentBase[] __asm__("g_71013BFD50") __attribute__((aligned(8)));
extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 Vtable_710180D3A0[] __asm__("g_710180D3A0");
void ComponentBaseCtor(void*, u64) __asm__("Fn_7100283BC0");
void InitInlineBuf507B04(void*) __asm__("_Z19InitInlineBuf507B04P15InlineBuf507B04");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");
void RawMemset(void*, int, u64) __asm__("memset");

struct ObjA87114 {
    void* mVtable;  // 0x00
    u8 mPad08[0x90];
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x23C];
    u8 mUnk2E0;  // 0x2E0
    u8 mPad2E1[0xB];
    u8 mUnk2EC;  // 0x2EC
    u8 mPad2ED[0x7];
    u8 mUnk2F4;  // 0x2F4
    u8 mPad2F5[0x63];
    u64 mUnk358;  // 0x358
    u32 mUnk360;  // 0x360
    u8 mPad364[0x37C];
    u64 mUnk6E0;  // 0x6E0
    u64 mUnk6E8;  // 0x6E8
    u64 mUnk6F0;  // 0x6F0
    u64 mUnk6F8;  // 0x6F8
    u64 mUnk700;  // 0x700
    u64 mUnk708;  // 0x708
    u64 mUnk710;  // 0x710
    u64 mUnk718;  // 0x718
    u64 mUnk720;  // 0x720
    u64 mUnk728;  // 0x728
    u64 mUnk730;  // 0x730
    u64 mUnk738;  // 0x738
    u64 mUnk740;  // 0x740
    u64 mUnk748;  // 0x748
    u64 mUnk750;  // 0x750
    u64 mUnk758;  // 0x758
    u64 mUnk760;  // 0x760
    u64 mUnk768;  // 0x768
    u64 mUnk770;  // 0x770
    u32 mUnk778;  // 0x778
};

void Fn_7100A87114(ObjA87114* self, u64 a1) __asm__("Fn_7100A87114");

// 0x7100A87114
void Fn_7100A87114(ObjA87114* self, u64 a1) {
    ComponentBaseCtor(self, a1);
    At<u64>(self, 0) = (u64)((u8*)Vtable_710180D3A0);
    RawMemset((u8*)self + 0x38, 0, 0x60);
    u8* copy = (u8*)kIdentity;
    self->mUnk2E0 = 0;
    u64 none = 0xFFFFFFFFFFFFFFFF;
    asm("" : "+r"(none));
    u32 none2 = 0xFFFFFFFF;
    asm("" : "+r"(none2));
    self->mUnk98 = none;
    u8* at2F8 = (u8*)self + 0x2F8;
    asm volatile("" : "+r"(at2F8));
    u8* copy2 = copy;
    asm volatile("" : "+r"(copy2));
    self->mUnkA0 = none2;
    asm volatile("" : : : "memory");
    self->mUnk2EC = 0;
    self->mUnk2F4 = 0;
    RawMemcpy(at2F8, copy2, 0x30);
    RawMemcpy((u8*)self + 0x328, copy, 0x30);
    u8* copy3 = (u8*)kSegmentBase;
    u64 first = At<u64>(copy3, 0);
    u8* at458 = (u8*)self + 0x458;
    self->mUnk358 = first;
    self->mUnk360 = At<u32>(copy3, 8);
    RawMemset((u8*)self + 0x364, 0, 0xF4);
    InitInlineBuf507B04(at458);
    InitInlineBuf507B04((u8*)self + 0x530);
    InitInlineBuf507B04((u8*)self + 0x608);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnk6F8 = 0;
    asm volatile("" : : : "memory");
    self->mUnk700 = 0;
    asm volatile("" : : : "memory");
    self->mUnk708 = 0;
    asm volatile("" : : : "memory");
    self->mUnk710 = 0;
    self->mUnk6E0 = FloatPair(8.0f, 15.0f);
    asm volatile("" : : : "memory");
    asm volatile("" : : : "memory");
    self->mUnk718 = 0;
    self->mUnk728 = 0;
    self->mUnk730 = 0;
    self->mUnk6E8 = 0x4270000000000001;
    self->mUnk738 = 0;
    asm volatile("" : : : "memory");
    self->mUnk740 = 0;
    self->mUnk750 = 0;
    asm volatile("" : : : "memory");
    self->mUnk6F0 = 0x142DC0000;
    self->mUnk758 = 0;
    self->mUnk760 = 0;
    self->mUnk768 = 0;
    self->mUnk720 = 0x7F7FFFFF7F7FFFFF;
    self->mUnk778 = none2;
    asm volatile("" : : : "memory");
    self->mUnk748 = 0x3F80000000000000;
    self->mUnk770 = 0x3F8000007F7FFFFF;
    u8* at77C = (u8*)self + 0x77C;
    asm("" : "+r"(at77C));
    At<u64>(at77C, 0) = 0;
    At<u64>(at77C, 5) = 0;
}
