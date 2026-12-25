// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71010EB1C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010EB1C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct Props10ECC30 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    Blob1 mUnk40;  // 0x40
    Blob1 mUnk41;  // 0x41
    Blob1 mUnk42;  // 0x42
};

void Fn_71010ECC30(Props10ECC30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010ECC30");

// 0x71010ECC30
[[gnu::cold]] void Fn_71010ECC30(Props10ECC30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEC992DB9:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xE31F88A1:
            Fn_71010EB1C0(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0x266D3980:
            Fn_71010EB1C0(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x8748AD45:
            Fn_ReadBool(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xDDA65290:
            Fn_ReadBool(&p->mUnk41, in, scope);  // count 10000
            break;  // count 10000
        case 0xBCA34C78:
            Fn_ReadBool(&p->mUnk42, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
