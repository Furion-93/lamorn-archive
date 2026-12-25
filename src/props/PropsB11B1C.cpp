// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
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

struct PropsB11B1C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void Fn_7100B11B1C(PropsB11B1C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B11B1C");

// 0x7100B11B1C
[[gnu::cold]] void Fn_7100B11B1C(PropsB11B1C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0xD20E07EA:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 4
            break;  // count 4
        case 0x02E09A17:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x0DD05833:
            Fn_71003628D0(&p->mUnk24, in, scope);  // count 4
            break;  // count 4
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
