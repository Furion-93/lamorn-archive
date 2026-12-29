// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013A4B07[] __asm__("g_71013A4B07");  // "HeightfieldNode"
extern u8 Vtable_71017C47C8[] __asm__("g_71017C47C8");
void ConstructStateName(void*) __asm__("Fn_71001C0480");
void Fn_71001C08CC(void*, u64, u64, void*, void*, u64, u32) __asm__("Fn_71001C08CC");
void RawMemcpy(void*, u64, u32) __asm__("memcpy");

struct ObjF35020 {
    void* mVtable;  // 0x00
    u8 mPad08[0x94];
    u32 mUnk9C;  // 0x9C
    u8 mPadA0[0x60];
    u32 mUnk100;  // 0x100
    u8 mPad104[0x60];
    u8 mUnk164;  // 0x164
    u8 mPad165[0x33];
    f32 mUnk198;  // 0x198
    f32 mUnk19C;  // 0x19C
    f32 mUnk1A0;  // 0x1A0
    u8 mPad1A4[0x20];
    u8 mUnk1C4;  // 0x1C4
};

void InitF35020(ObjF35020* self, u64 a1, u64 a2, u8* a3, u64 a4, u8* a5, u32 a6)
    __asm__("_Z10InitF35020P9ObjF35020mmPhmS1_m");

// 0x7100F35020
void InitF35020(ObjF35020* self, u64 a1, u64 a2, u8* a3, u64 a4, u8* a5, u32 a6) {
    alignas(8) u8 slot28[0x8];
    alignas(16) u8 frame[0x10];
    ((void (*)(void*, void*))ConstructStateName)(slot28, (u8*)G_71013A4B07);
    u64 first = At<u64>(a3, 0);
    u64 second = At<u64>(a3, 8);
    At<u64>(frame, 0) = first;
    At<u64>(frame, 8) = second;
    __atomic_fetch_add((u32*)(second + 8), 1, __ATOMIC_ACQ_REL);
    u32 bits = (u32)a6 & 1;
    Fn_71001C08CC(self, a1, a2, slot28, frame, a4, bits);
    u64 inner = At<u64>(frame, 8) + 8;
    u32 made = __atomic_sub_fetch((u32*)(inner), 1, __ATOMIC_ACQ_REL);
    if ((s32)made <= 0) {
        u64 second2 = At<u64>(frame, 8);  // count 100
        u64 method = At<u64>(At<u64>(second2, 0), 8);  // count 100
        ((void (*)(u64))method)(second2);  // count 100
    }
    self->mUnk9C = 0;
    At<u64>(self, 0) = (u64)((u8*)Vtable_71017C47C8);
    self->mUnk100 = 0;
    self->mUnk164 = 0;
    RawMemcpy((u8*)self + 0x168, a4, 0x30);
    f32 value58 = At<f32>(a5, 0x58);
    u8* at1A4 = (u8*)self + 0x1A4;
    asm volatile("" : "+r"(at1A4));
    self->mUnk198 = value58;
    self->mUnk19C = At<f32>(a5, 0x5C);
    self->mUnk1A0 = At<f32>(a5, 0x60);
    u64 first2 = At<u64>(a5, 0);
    u64 second3 = At<u64>(a5, 8);
    At<u64>(at1A4, 0) = first2;
    At<u64>(at1A4, 8) = second3;
    u8* at1B4 = (u8*)self + 0x1B4;
    asm volatile("" : "+r"(at1B4));
    u64 value18 = At<u64>(a5, 0x18);
    u64 third = At<u64>(a5, 0x10);
    self->mUnk1C4 = 0;
    At<u64>(at1B4, 0) = third;
    At<u64>(at1B4, 8) = value18;
    RawMemcpy((u8*)self + 0x168, a4, 0x30);
}
