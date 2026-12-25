// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct Props9B2388 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob20 mUnk20;  // 0x20
    Blob20 mUnk34;  // 0x34
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob1 mUnk50;  // 0x50
};

void Fn_71009B2388(Props9B2388* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B2388");

// 0x71009B2388
[[gnu::cold]] void Fn_71009B2388(Props9B2388* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x5A22F71F:
            Fn_ReadProperty(&p->mUnk4C, in, scope);  // count 499
            break;  // count 499
        case 0x55422245:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 500
            break;  // count 500
        case 0xC279C794:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 64
            break;  // count 64
        case 0xAFC82490:
            {
                Blob20 tmp;  // count 1001
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1001
                p->mUnk20 = tmp;  // count 1001
            }
            break;  // count 1001
        case 0xEF95A958:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xE95B3AB3:
            Fn_ReadBool(&p->mUnk50, in, scope);  // count 502
            break;  // count 502
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
