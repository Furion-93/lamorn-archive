// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71007EAFE0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007EAFE0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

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

struct Props7EADD4 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob16 mUnk38;  // 0x38
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob1 mUnk54;  // 0x54
};

void Fn_71007EADD4(Props7EADD4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007EADD4");

// 0x71007EADD4
void Fn_71007EADD4(Props7EADD4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x9E3D6BFC:
            Fn_71007EAFE0(&p->mUnk38, in, scope);
            break;
        case 0xC389290D:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xB938CA76:
            Fn_ReadBool(&p->mUnk54, in, scope);
            break;
        case 0xBCED26A1:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x468E9685:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        case 0xD500A031:
            Fn_ReadProperty(&p->mUnk4C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
