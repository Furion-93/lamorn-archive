// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007A9510(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A9510");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum6DD4E0(CInputStream& in) __asm__("_Z14ReadEnum6DD4E0R12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7A9280 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob20 mUnk28;  // 0x28
    Blob4 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob1 mUnk4C;  // 0x4C
    Blob1 mUnk4D;  // 0x4D
    Blob1 mUnk4E;  // 0x4E
};

void Fn_71007A9280(Props7A9280* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007A9280");

// 0x71007A9280
void Fn_71007A9280(Props7A9280* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDA721D95:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x79ED4D9C:
            Fn_71007A9510(&p->mUnk08, in, scope);
            break;
        case 0xA614770F:
            Fn_ReadBool(&p->mUnk4C, in, scope);
            break;
        case 0xEB6A800F:
            Fn_ReadProperty(&p->mUnk48, in, scope);
            break;
        case 0x890669DE:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x8ADB5D97:
            p->mUnk40 = Fn_ReadEnum6DD4E0(in);
            break;
        case 0xE606C82B:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x5BAE58F7:
            Fn_ReadBool(&p->mUnk4E, in, scope);
            break;
        case 0x807A2CD4:
            Fn_ReadBool(&p->mUnk4D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
