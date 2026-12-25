// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_7100784554(void* out, CInputStream& in) __asm__("Fn_7100784554");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct Props78431C {
    Blob16 mUnk00;  // 0x00
    Blob24 mUnk10;  // 0x10
    Blob4 mUnk28;  // 0x28
    Blob20 mUnk2C;  // 0x2C
    Blob20 mUnk40;  // 0x40
    Blob1 mUnk54;  // 0x54
};

void Fn_710078431C(Props78431C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710078431C");

// 0x710078431C
void Fn_710078431C(Props78431C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xBF540E59:
            Fn_ReadStringRefInto3E4060(&p->mUnk10, in, scope);
            break;
        case 0xE981F847:
            {
                Blob4 tmp;
                Fn_7100784554(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x9F3149BF:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xE91228CF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0xE921C583:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        case 0xDC679230:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
