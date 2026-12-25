// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props857524 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob1 mUnk20;  // 0x20
};

void Fn_7100857524(Props857524* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100857524");

// 0x7100857524
void Fn_7100857524(Props857524* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD7E0D9E1:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0xEA1A4AD2:
            Fn_71003628D0(&p->mUnk20, in, scope);  // count 1111
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
