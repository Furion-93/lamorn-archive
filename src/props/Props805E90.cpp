// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100806130(CInputStream& in) __asm__("Fn_7100806130");
u8 Fn_7100806210(CInputStream& in) __asm__("Fn_7100806210");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};

struct Props805E90 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob12 mUnk14;  // 0x14
    u8 mUnk20;  // 0x20
    u8 mPadUnk21[0x3];
    u32 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
    Blob1 mUnk29;  // 0x29
    Blob1 mUnk2A;  // 0x2A
    Blob1 mUnk2B;  // 0x2B
};

void ReadProps805E90(Props805E90* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100805E90
void ReadProps805E90(Props805E90* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xB9F27E22:
            p->mUnk24 = Fn_7100806130(in);
            break;
        case 0x859473A4:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x67662FED:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xEED5DC65:
            Fn_ReadBool(&p->mUnk29, in, scope);
            break;
        case 0x603F4BE6:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0xC0A5815B:
            p->mUnk20 = Fn_7100806210(in);
            break;
        case 0x23914122:
            Fn_ReadBool(&p->mUnk2A, in, scope);
            break;
        case 0xFFA1A67F:
            Fn_ReadBool(&p->mUnk2B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
