// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum5E5040(CInputStream& in) __asm__("_Z14ReadEnum5E5040R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props68443C {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
    Blob1 mUnk0D;  // 0x0D
};

void Fn_710068443C(Props68443C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710068443C");

// 0x710068443C
void Fn_710068443C(Props68443C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 335
        u16 size = in.ReadShort();  // count 335
        switch (id) {  // count 335
        case 0x00DF163C:
            Fn_ReadBool(&p->mUnk0C, in, scope);  // count 333
            break;  // count 333
        case 0x9E1C6715:
            p->mUnk08 = Fn_ReadEnum5E5040(in);  // count 1
            break;  // count 1
        case 0x81B19F28:
            Fn_ReadBool(&p->mUnk0D, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
