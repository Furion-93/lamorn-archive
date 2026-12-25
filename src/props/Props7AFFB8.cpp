// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnumMap7B0090(CInputStream& in) __asm__("_Z17ReadEnumMap7B0090R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props7AFFB8 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
};

void Fn_71007AFFB8(Props7AFFB8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007AFFB8");

// 0x71007AFFB8
void Fn_71007AFFB8(Props7AFFB8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x94120DF6:
            p->mUnk08 = Fn_ReadEnumMap7B0090(in);  // count 8000
            break;  // count 8000
        case 0x77BD75D1:
            Fn_ReadBool(&p->mUnk0C, in, scope);  // count 100
            break;  // count 100
        case 0xA488D6E3:
            Fn_ReadBool(&p->mUnk0D, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
