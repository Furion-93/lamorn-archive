// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsD2B994 {
    Blob24 mUnk00;  // 0x00
    Blob8 mUnk18;  // 0x18
    Blob1 mUnk20;  // 0x20
};

void Fn_7100D2B994(PropsD2B994* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D2B994");

// 0x7100D2B994
[[gnu::cold]] void Fn_7100D2B994(PropsD2B994* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1195
        u16 size = in.ReadShort();  // count 1195
        switch (id) {  // count 1195
        case 0x0CC2004C:
            Fn_ReadBool(&p->mUnk20, in, scope);  // count 125
            break;  // count 125
        case 0x91F8A621:
            Fn_ReadProperties450F94(&p->mUnk18, in, scope);  // count 500
            break;  // count 500
        case 0xE485FF1D:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);  // count 445
            break;  // count 445
        default:
            in.Skip(size);  // count 125
            break;  // count 125
        }
    }
}
