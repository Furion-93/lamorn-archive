// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob128 {
    u8 mData[128];
};

struct Props11CB930 {
    Blob24 mUnk00;  // 0x00
    Blob128 mUnk18;  // 0x18
    Blob128 mUnk98;  // 0x98
    Blob1 mUnk118;  // 0x118
};

void Fn_71011CB930(Props11CB930* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011CB930");

// 0x71011CB930
[[gnu::cold]] void Fn_71011CB930(Props11CB930* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x45BB99B9:
            Fn_71007071B0(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x29099040:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);  // count 9000
            break;  // count 9000
        case 0xDB5F0B7C:
            Fn_71007071B0(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        case 0x0820A641:
            Fn_ReadStringRefInto3E4060(&p->mUnk118, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
