// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");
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
struct Blob32 {
    u8 mData[32];
};

struct Props945FAC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u8 mPadUnk1C[0x4];
    Blob32 mUnk20;  // 0x20
    Blob24 mUnk40;  // 0x40
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
    Blob1 mUnk5D;  // 0x5D
    Blob1 mUnk5E;  // 0x5E
};

void Fn_7100945FAC(Props945FAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100945FAC");

// 0x7100945FAC
[[gnu::cold]] void Fn_7100945FAC(Props945FAC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xD41FBB5F:
            {
                Blob20 tmp;  // count 2000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 2000
                p->mUnk08 = tmp;  // count 2000
            }
            break;  // count 2000
        case 0x197611C3:
            Fn_ReadStringRefInto3E4060(&p->mUnk40, in, scope);  // count 2000
            break;  // count 2000
        case 0x47B40690:
            Fn_ReadBool(&p->mUnk5D, in, scope);  // count 14
            break;  // count 14
        case 0x68910346:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 2000
            break;  // count 2000
        case 0xEA7B58AF:
            Fn_ReadBool(&p->mUnk5C, in, scope);  // count 16
            break;  // count 16
        case 0x6124DED4:
            Fn_71007C3E40(&p->mUnk20, in, scope);  // count 13
            break;  // count 13
        case 0xC2ACC2E9:
            Fn_ReadBool(&p->mUnk5E, in, scope);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
