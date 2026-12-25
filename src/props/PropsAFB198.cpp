// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsAFB198 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob24 mUnk38;  // 0x38
    Blob1 mUnk50;  // 0x50
};

void Fn_7100AFB198(PropsAFB198* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFB198");

// 0x7100AFB198
void Fn_7100AFB198(PropsAFB198* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8165D081:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        case 0xFB002C58:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x539C1CE3:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        case 0x182A9FCA:
            Fn_ReadProperty(&p->mUnk50, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
