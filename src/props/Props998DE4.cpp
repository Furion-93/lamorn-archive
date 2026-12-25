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

struct Props998DE4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob24 mUnk20;  // 0x20
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob4 mUnk48;  // 0x48
    Blob4 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob1 mUnk54;  // 0x54
};

void Fn_7100998DE4(Props998DE4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100998DE4");

// 0x7100998DE4
[[gnu::cold]] void Fn_7100998DE4(Props998DE4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3130
        u16 size = in.ReadShort();  // count 3130
        switch (id) {  // count 3130
        case 0xDBED9639:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x4BFF3FC8:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 1
            break;  // count 1
        case 0x2AD93B75:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);  // count 123
            break;  // count 123
        case 0x8E46D9B8:
            Fn_ReadProperty(&p->mUnk4C, in, scope);  // count 1
            break;  // count 1
        case 0x6D36B3FA:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 1
            break;  // count 1
        case 0xAFC79EF6:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x8F2E33B8:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        case 0xE07F4316:
            Fn_ReadBool(&p->mUnk54, in, scope);
            break;
        case 0x456021F0:
            Fn_ReadProperty(&p->mUnk50, in, scope);  // count 1
            break;  // count 1
        case 0x37EAFC53:
            Fn_ReadProperty(&p->mUnk3C, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
