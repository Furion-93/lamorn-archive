// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsAA8EC4 {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob24 mUnk30;  // 0x30
    Blob24 mUnk48;  // 0x48
    Blob1 mUnk60;  // 0x60
};

void ReadPropsAA8EC4(PropsAA8EC4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AA8EC4
[[gnu::cold]] void ReadPropsAA8EC4(PropsAA8EC4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB9FD052E:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xBC8B8227:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xA574AE21:
            Fn_ReadStringRefInto3E4060(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0xE500C708:
            Fn_ReadStringRefInto3E4060(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xB67E3643:
            Fn_ReadBool(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
