// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsAD3CE8 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob1 mUnk20;  // 0x20
};

void Fn_7100AD3CE8(PropsAD3CE8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD3CE8");

// 0x7100AD3CE8
void Fn_7100AD3CE8(PropsAD3CE8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0A6F8BE8:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x4CABF346:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
