// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum723130(CInputStream& in) __asm__("_Z14ReadEnum723130R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props722F5C {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void ReadProps722F5C(Props722F5C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100722F5C
void ReadProps722F5C(Props722F5C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x99BEBE6B:
            p->mUnk0C = Fn_ReadEnum723130(in);
            break;
        case 0x9C44EA38:
            p->mUnk08 = Fn_ReadEnum723130(in);
            break;
        case 0x9C9E946D:
            Fn_ReadBool(&p->mUnk10, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
