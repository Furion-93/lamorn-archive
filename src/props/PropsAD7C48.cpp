// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsAD7C48 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob24 mUnk28;  // 0x28
    Blob1 mUnk40;  // 0x40
};

void Fn_7100AD7C48(PropsAD7C48* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD7C48");

// 0x7100AD7C48
[[gnu::cold]] void Fn_7100AD7C48(PropsAD7C48* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xC62C89BD:
            Fn_7100825110(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xBE13BBB0:
            Fn_ReadStringRefInto3E4060(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        case 0x4FE0577C:
            Fn_ReadBool(&p->mUnk40, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
