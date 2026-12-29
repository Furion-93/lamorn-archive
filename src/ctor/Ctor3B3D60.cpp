// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "util/RawMemory.h"

struct Obj3B3D60 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Fn_71003B3D60(Obj3B3D60* self, u64 a1) __asm__("Fn_71003B3D60");

// 0x71003B3D60
void Fn_71003B3D60(Obj3B3D60* self, u64 a1) {
    u8* made = (u8*)self->mUnk20;
    u32 made2 = ((const ParamSet*)(made))->GetCounted(0x97EE0FEAu);  // inline GetCounted
    if ((u32)(made2 + 1) != 0) {
        u64 part = (u32)made2 & 0x1FFFFu;
        u8* part2 = (u8*)((u64)((Stride<16>*)(u64)a1 + part));
        u8* part3 = (u8*)((u64)(part2) + 0x570160ull);
        u64 table = At<u64>(part3, 0);
        if (table != 0) {
            if (At<u32>(table, 0x18) == made2) {
                if ((At<u8>(table, 0x1C) & 6) == 2) {
                    u8* made3 = At<u8*>(made, 0x38);
                    u8* made4 = At<u8*>(table, 0);
                    u64 r0 = ((u64 (*)(u64))At<u64>(made4, 0x10))(table);
                    if ((u32)r0 == 0x97EE0FEAu) {
                        u8* made5 = (u8*)self->mUnk30;
                        f32 valueC = At<f32>(made3, 0xC);
                        f32 value1C = At<f32>(made3, 0x1C);
                        f32 value2C = At<f32>(made3, 0x2C);
                        f32 valueDA8 = At<f32>(made5, 0xDA8);
                        f32 part4 = valueDA8 * 0.0f;
                        f32 held = At<f32>(made3, 4);
                        asm("" : "+w"(held));
                        f32 part5 = valueDA8 * held;
                        f32 part6 = valueDA8 * ((f32)(At<f32>(made3, 0x14)));
                        f32 part7 = valueDA8 * ((f32)(At<f32>(made3, 0x24)));
                        f32 part8 = value1C + valueDA8;
                        f32 part9 = valueC + part4;
                        f32 part10 = valueC + part5;
                        f32 value6B8 = At<f32>(table, 0x6B8);
                        f32 part11 = value2C + part4;
                        f32 part12 = value1C + part6;
                        f32 part13 = value2C + part7;
                        f32 part14 = part9 - part10;
                        f32 part15 = part8 - part12;
                        f32 part16 = part11 - part13;
                        f32 part17 = part14 + value6B8;
                        f32 part18 = part15 + At<f32>(table, 0x6BC);
                        At<f32>(table, 0x6B8) = part17;
                        At<f32>(table, 0x6BC) = part18;
                        f32 part19 = part16 + At<f32>(table, 0x6C0);
                        At<f32>(table, 0x6C0) = part19;
                    }
                }
            }
        }
    }
    return;
}
