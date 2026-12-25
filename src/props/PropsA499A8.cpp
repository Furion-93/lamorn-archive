// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7101032820(CInputStream& in) __asm__("Fn_7101032820");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsA499A8 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    u32 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
    Blob1 mUnk25;  // 0x25
};

void Fn_7100A499A8(PropsA499A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A499A8");

// 0x7100A499A8
void Fn_7100A499A8(PropsA499A8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2B091675:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x360AACA3:
            Fn_ReadBool(&p->mUnk24, in, scope);
            break;
        case 0xB351A4D6:
            Fn_ReadBool(&p->mUnk25, in, scope);
            break;
        case 0xF7CF4137:
            p->mUnk20 = Fn_7101032820(in);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
