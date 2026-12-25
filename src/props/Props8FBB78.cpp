// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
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

struct Props8FBB78 {
    Blob24 mUnk00;  // 0x00
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
};

void Fn_71008FBB78(Props8FBB78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FBB78");

// 0x71008FBB78
void Fn_71008FBB78(Props8FBB78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x02D82635:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0x9D57D098:
            Fn_71003628D0(&p->mUnk18, in, scope);
            break;
        case 0xF3046B43:
            Fn_71003628D0(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
