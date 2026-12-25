// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003F4FA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003F4FA0");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct Props7E1F78 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob1 mUnk20;  // 0x20
};

void Fn_71007E1F78(Props7E1F78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E1F78");

// 0x71007E1F78
void Fn_71007E1F78(Props7E1F78* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x72774014:
            Fn_71003F4FA0(&p->mUnk20, in, scope);
            break;
        case 0xBEA12951:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
