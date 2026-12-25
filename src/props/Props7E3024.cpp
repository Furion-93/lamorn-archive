// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadMappedEnum7E3270(CInputStream& in) __asm__("_Z20ReadMappedEnum7E3270R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props7E3024 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    u32 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
    Blob1 mUnk35;  // 0x35
    Blob1 mUnk36;  // 0x36
};

void Fn_71007E3024(Props7E3024* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E3024");

// 0x71007E3024
void Fn_71007E3024(Props7E3024* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDAC40CD0:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x10089D04:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        case 0x094A13B4:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xB454C648:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0xC622C7A4:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x8173E4CD:
            p->mUnk28 = Fn_ReadMappedEnum7E3270(in);
            break;
        case 0x835200B9:
            Fn_ReadBool(&p->mUnk36, in, scope);
            break;
        case 0x3407450D:
            Fn_ReadBool(&p->mUnk35, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
