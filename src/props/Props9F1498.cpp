// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100895A30(CInputStream& in) __asm__("Fn_7100895A30");
u32 Fn_71009F16A0(CInputStream& in) __asm__("Fn_71009F16A0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props9F1498 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void ReadProps9F1498(Props9F1498* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009F1498
void ReadProps9F1498(Props9F1498* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0417B100:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0xC3A3A804:
            Fn_ReadBool(&p->mUnk14, in, scope);
            break;
        case 0x7849AF6B:
            p->mUnk0C = Fn_71009F16A0(in);
            break;
        case 0xE14943A2:
            p->mUnk08 = Fn_7100895A30(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
