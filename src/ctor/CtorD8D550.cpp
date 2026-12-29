// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats4 {
    f32 v[4];
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

u64 Fn_7100D8DDFC(u64) __asm__("Fn_7100D8DDFC");
Floats4f GetSizeRecip5FD7E0(u64) __asm__("_Z18GetSizeRecip5FD7E0PK10Size5FD7E0");
u64 MaskedChildSet_Find(u64, u64) __asm__("_ZN14MaskedChildSet4FindEi");

struct ObjD8D550 {
    u64 mUnk00;  // 0x00
};

u32 InitD8D550(ObjD8D550* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6);

// 0x7100D8D550
u32 InitD8D550(ObjD8D550* self, u64 a1, u64 a2, u64 a3, u8* a4, u8* a5, u8* a6) {
    alignas(16) u8 frame[0x10];
    u64 made = MaskedChildSet_Find(a3, At<u32>(a4, 4));
    if (made != 0) {
        u64 made2 = Fn_7100D8DDFC(made);
        u64 first = At<u64>(a5, 0);
        u64 inner = made2 + 36;
        u64 field00 = self->mUnk00;
        u64 inner2 = first + 6;
        u64 method = At<u64>(At<u64>(field00, 0), 0x70);
        ((void (*)(u64, u64, u64))method)(field00, inner2, inner);
        u64 inner3 = At<u64>(a5, 0) + 10;
        f32 value6C = At<f32>(made2, 0x6C);
        f32 value70 = At<f32>(made2, 0x70);
        u64 value64 = At<u64>(made2, 0x64);
        u64 field002 = self->mUnk00;
        At<f32>(frame, 8) = value6C;
        At<f32>(frame, 0xC) = value70;
        At<u64>(frame, 0) = value64;
        u64 method2 = At<u64>(At<u64>(field002, 0), 0x30);
        ((f32 (*)(u64, u64, void*))method2)(field002, inner3, frame);
        if ((At<u8>(a6, 0) & 1) == 0) {
            u64 inner4 = At<u64>(a5, 0) + 28;
            Floats4 made5 = __builtin_bit_cast(Floats4, GetSizeRecip5FD7E0(At<u64>(made2, 0x78)));
            f32 made6 = made5.v[0];
            f32 made7 = made5.v[1];
            f32 made8 = made5.v[2];
            f32 made9 = made5.v[3];
            u64 field003 = self->mUnk00;
            At<f32>(frame, 0) = made6;
            At<f32>(frame, 4) = made7;
            At<f32>(frame, 8) = made8;
            At<f32>(frame, 0xC) = made9;
            u64 method3 = At<u64>(At<u64>(field003, 0), 0x30);
            ((void (*)(u64, u64, void*))method3)(field003, inner4, frame);
        }
        u64 inner5 = At<u64>(a5, 0) + 8;
        asm volatile("" : "+r"(inner5));
        u64 field004 = self->mUnk00;
        asm volatile("" : "+r"(field004));
        u64 value78 = At<u64>(made2, 0x78);
        u64 method4 = At<u64>(At<u64>(field004, 0), 0x48);
        ((void (*)(u64, u64, u64, u64))method4)(field004, inner5, value78, At<u64>(made2, 0x88));
    }
    return made != 0;
}
