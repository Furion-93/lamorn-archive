// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void ReadHeader(void*, u64) __asm__("Fn_71000FE854");
void Fn_710036D114(void*, u64) __asm__("Fn_710036D114");
u64 Fn_710058ABD0() __asm__("Fn_710058ABD0");
u64 Fn_710058ABF0(u64) __asm__("Fn_710058ABF0");
void Fn_710058AC60(u64, u64, u64, u64, void*, u64) __asm__("Fn_710058AC60");
void Fn_710058ACBC(void*, u64) __asm__("Fn_710058ACBC");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj58AAE4 {
    u8 mPad00[0x60];
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    u32 mUnk68;  // 0x68
};

u32 Fn_710058AAE4(Obj58AAE4* self, u64 a1) __asm__("Fn_710058AAE4");

// 0x710058AAE4
u32 Fn_710058AAE4(Obj58AAE4* self, u64 a1) {  // hot
    alignas(4) u8 header[0x28];
    alignas(4) u8 chunk[0x20];
    if ((u32)Fn_710058ABF0(a1) != 0x4D524652)  // 'RFRM'
        return 0;
    Fn_710036D114(header, a1);
    if (At<u32>(header, 0x18) != 0x4D434554)  // 'TECM'
        return 0;
    u32 version = At<u32>(header, 0x1C);
    if (version != (u32)Fn_710058ABD0())
        return 0;
    ReadHeader(chunk, a1);
    u32 magic = At<u32>(chunk, 0x0);
    u32 known = magic == 0x4E414843;  // 'CHAN'
    asm("" : "+r"(known));
    if (magic == 0x4E414843) {
        u64 reader = AllocTagged(0x1E0, kAllocTag, 0);
        Fn_710058AC60(reader, a1, self->mUnk64, self->mUnk60, (u8*)self + 0x30, self->mUnk68);
        Fn_710058ACBC((u8*)self + 0x80, reader);
    }
    return known;
}
