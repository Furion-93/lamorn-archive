// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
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
struct Blob32 {
    u8 mData[32];
};

struct Props7CA790 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob32 mUnk20;  // 0x20
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob1 mUnk48;  // 0x48
};

void Fn_71007CA790(Props7CA790* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007CA790");

// 0x71007CA790
void Fn_71007CA790(Props7CA790* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2406
        u16 size = in.ReadShort();  // count 2406
        switch (id) {  // count 2406
        case 0x2FEF1827:
            Fn_71003628D0(&p->mUnk48, in, scope);
            break;
        case 0x37FA7A0E:
            Fn_71003628D0(&p->mUnk40, in, scope);  // count 666
            break;  // count 666
        case 0xAE1A5588:
            Fn_7100825110(&p->mUnk20, in, scope);  // count 444
            break;  // count 444
        case 0x51AEE2B3:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 296
            break;  // count 296
        case 0xBCDFBCBC:
            Fn_71003628D0(&p->mUnk44, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
