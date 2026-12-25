// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob24 {
    u8 mData[24];
};

struct Props11D6A3C {
    Blob16 mUnk00;  // 0x00
    Blob24 mUnk10;  // 0x10
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
    Blob1 mUnk32;  // 0x32
};

void ReadProps11D6A3C(Props11D6A3C* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D6A3C
void ReadProps11D6A3C(Props11D6A3C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE1A409A9:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xA5D0D2AC:
            Fn_ReadBool(&p->mUnk32, in, scope);
            break;
        case 0x42F19A29:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0xAD6CE67F:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x9C8C32F1:
            Fn_ReadBool(&p->mUnk31, in, scope);
            break;
        case 0x3BA6420F:
            Fn_ReadStringRefInto3E4060(&p->mUnk10, in, scope);
            break;
        case 0x9D2E3236:
            Fn_ReadBool(&p->mUnk30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
