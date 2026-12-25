// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008068E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008068E4");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob48 {
    u8 mData[48];
};

struct Props80661C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob48 mUnk18;  // 0x18
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob1 mUnk50;  // 0x50
    bool mUnk51;  // 0x51
    Blob1 mUnk52;  // 0x52
};

void ReadProps80661C(Props80661C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710080661C
void ReadProps80661C(Props80661C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF88668D1:
            p->mUnk51 = ReadBoolHot(in);
            break;
        case 0x3B971C52:
            Fn_71008068E4(&p->mUnk18, in, scope);
            break;
        case 0xE68D6FE7:
            Fn_ReadBool(&p->mUnk52, in, scope);
            break;
        case 0xB194194C:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x429C881F:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0xADD6FF88:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        case 0x0AA781CC:
            Fn_ReadBool(&p->mUnk50, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
