// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4 {
    f32 v[4];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

Floats4f Fn_7100D8BF40(u64) __asm__("Fn_7100D8BF40");
u64 Fn_7100D8E064(u64) __asm__("Fn_7100D8E064");
Floats4f GetSizeRecip5FD7E0(u64) __asm__("_Z18GetSizeRecip5FD7E0PK10Size5FD7E0");
u64 MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD8D6F0 {
    u64 mUnk00;  // 0x00
};

u32 InitD8D6F0(ObjD8D6F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x7100D8D6F0
u32 InitD8D6F0(ObjD8D6F0* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x10];
    u64 made = MaskedChildSet_Find(a3, At<u32>(a4, 4));
    if (made != 0) {
        u64 made2 = Fn_7100D8E064(made);
        u64 first = At<u64>(a5, 0);
        u64 inner = made2 + 36;
        u64 field00 = self->mUnk00;
        u64 inner2 = first + 12;
        u64 method = At<u64>(At<u64>(field00, 0), 0x70);
        ((void (*)(u64, u64, u64))method)(field00, inner2, inner);
        u64 inner3 = At<u64>(a5, 0) + 14;
        Floats4 made4 = __builtin_bit_cast(Floats4, Fn_7100D8BF40(made2));
        f32 made5 = made4.v[0];
        f32 made6 = made4.v[1];
        f32 made7 = made4.v[2];
        f32 made8 = made4.v[3];
        u64 field002 = self->mUnk00;
        At<f32>(frame, 0) = made5;
        At<f32>(frame, 4) = made6;
        At<f32>(frame, 8) = made7;
        At<f32>(frame, 0xC) = made8;
        u64 method2 = At<u64>(At<u64>(field002, 0), 0x30);
        ((void (*)(u64, u64, void*, f32, f32, f32, f32))method2)(field002, inner3, frame, made5, made6, made7, made8);
        u64 inner4 = At<u64>(a5, 0) + 10;
        f32 value6C = At<f32>(made2, 0x6C);
        f32 value70 = At<f32>(made2, 0x70);
        u64 value64 = At<u64>(made2, 0x64);
        u64 field003 = self->mUnk00;
        At<f32>(frame, 8) = value6C;
        At<f32>(frame, 0xC) = value70;
        At<u64>(frame, 0) = value64;
        u64 method3 = At<u64>(At<u64>(field003, 0), 0x30);
        ((void (*)(u64, u64, void*, f32, f32))method3)(field003, inner4, frame, value6C, value70);
        if ((At<u8>(a6, 0) & 1) == 0) {
            u64 inner5 = At<u64>(a5, 0) + 28;
            Floats4 made11 = __builtin_bit_cast(Floats4, GetSizeRecip5FD7E0(At<u64>(made2, 0x78)));
            f32 made12 = made11.v[0];
            f32 made13 = made11.v[1];
            f32 made14 = made11.v[2];
            f32 made15 = made11.v[3];
            u64 field004 = self->mUnk00;
            At<f32>(frame, 0) = made12;
            At<f32>(frame, 4) = made13;
            At<f32>(frame, 8) = made14;
            At<f32>(frame, 0xC) = made15;
            u64 method4 = At<u64>(At<u64>(field004, 0), 0x30);
            ((void (*)(u64, u64, void*, f32, f32, f32, f32))method4)(
                field004, inner5, frame, made12, made13, made14, made15);
        }
        u64 inner6 = At<u64>(a5, 0) + 8;
        asm("" : "+r"(inner6));
        u64 field005 = self->mUnk00;
        u64 value78 = At<u64>(made2, 0x78);
        u64 method5 = At<u64>(At<u64>(field005, 0), 0x48);
        ((void (*)(u64, u64, u64, u64))method5)(field005, inner6, value78, At<u64>(made2, 0x88));
    }
    return made != 0;
}
