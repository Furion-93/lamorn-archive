// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
void Fn_710050D52C(void*) __asm__("_Z16InitIdRefs50D52CP12IdRefs50D52C");
extern u8 G_71013CB294[] __asm__("g_71013CB294");

struct Result {
    u8 mData[0x18];
};

extern u8 G_71013B7E9D[] __asm__("g_71013B7E9D");  // "LocoY"
extern u8 G_71013B24C9[] __asm__("g_71013B24C9");  // "LocoX"
extern u8 Vtable_710180D030[] __asm__("g_710180D030");
void ResetValueRange(void*) __asm__("Fn_7100226710");
void InitIdRef55854C(void*) __asm__("_Z15InitIdRef55854CP11IdRef55854C");
Result MakeString(void*) __asm__("_Z10MakeStringPKc");

struct ObjA285B8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x48];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x60];
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0x80];
    u64 mUnk150;  // 0x150
    u8 mPad158[0x8];
    u64 mUnk160;  // 0x160
};

void Fn_7100A285B8(ObjA285B8* self) __asm__("Fn_7100A285B8");

// 0x7100A285B8
void Fn_7100A285B8(ObjA285B8* self) {
    At<u64>(self, 0) = (u64)((u8*)Vtable_710180D030);
    new ((u8*)self + 8) Result(MakeString((u8*)G_71013B24C9));
    new ((u8*)self + 0x20) Result(MakeString((u8*)G_71013B7E9D));
    InitIdRef55854C((u8*)self + 0x38);
    ResetValueRange((u8*)self + 0x68);
    Fn_710050D52C((u8*)self + 0x98);
    u8* same = (u8*)G_71013CB294;
    u8* at12C = (u8*)self + 0x12C;
    asm("" : "+r"(at12C));
    u64 first = At<u64>(same, 0);
    u64 second = At<u64>(same, 8);
    asm("" : : "r"(same));
    u32 third = At<u32>(same, 0x10);
    At<u64>(self, 0x140) = 0;
    At<u64>(self, 0x148) = 0;
    At<u32>(self, 0x128) = third;
    At<u64>(self, 0x118) = first;
    At<u64>(self, 0x120) = second;
    asm volatile("" : : : "memory");
    At<u32>(self, 0x13C) = third;
    self->mUnk150 = 0;
    At<u64>(self, 0x158) = 0;
    self->mUnk160 = 0;
    At<u64>(self, 0x168) = 0;
    At<u64>(self, 0x170) = 0;
    At<u64>(self, 0x178) = 0;
    At<u64>(at12C, 0) = first;
    At<u64>(at12C, 8) = second;
}
