// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};

struct Props11D6168 {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
};

void Fn_71011D6168(Props11D6168* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6168");

// 0x71011D6168
[[gnu::cold]] void Fn_71011D6168(Props11D6168* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA0454EA4:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x6B0C2E2A:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xFEEFBD59:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x4B5EFF8C:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x78D0F781:
            Fn_ReadBool(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
