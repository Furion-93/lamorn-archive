// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");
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

struct Props99A848 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u32 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
    Blob1 mUnk25;  // 0x25
};

void Fn_710099A848(Props99A848* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099A848");

// 0x710099A848
[[gnu::cold]] void Fn_710099A848(Props99A848* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 5129
        u16 size = in.ReadShort();  // count 5129
        switch (id) {  // count 5129
        case 0xF8B0D1D0:
            {
                Blob20 tmp;  // count 2000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 2000
                p->mUnk08 = tmp;  // count 2000
            }
            break;  // count 2000
        case 0x08922D7E:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 2
            break;  // count 2
        case 0x38ABC320:
            Fn_ReadBool(&p->mUnk25, in, scope);
            break;
        case 0x993FCD62:
            Fn_ReadBool(&p->mUnk24, in, scope);  // count 123
            break;  // count 123
        case 0xEC87967A:
            p->mUnk1C = Fn_ReadEnumMap6C67C0(in);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
