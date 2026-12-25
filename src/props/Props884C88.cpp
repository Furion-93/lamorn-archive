// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob24 {
    u8 mData[24];
};

struct Props884C88 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob24 mUnk38;  // 0x38
    Blob24 mUnk50;  // 0x50
    Blob8 mUnk68;  // 0x68
    Blob4 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
};

void Fn_7100884C88(Props884C88* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100884C88");

// 0x7100884C88
void Fn_7100884C88(Props884C88* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD60BCD25:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x67FA0E61:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        case 0x8F14F4FD:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        case 0x7F3BB8A2:
            Fn_ReadProperties450F94(&p->mUnk68, in, scope);
            break;
        case 0xCFF17E60:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        case 0x65184CEE:
            Fn_ReadStringRefInto3E4060(&p->mUnk50, in, scope);
            break;
        case 0xC3E74D3E:
            Fn_71003628D0(&p->mUnk70, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
