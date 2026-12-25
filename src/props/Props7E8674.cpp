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

struct Props7E8674 {
    Blob24 mUnk00;  // 0x00
    Blob24 mUnk18;  // 0x18
    Blob1 mUnk30;  // 0x30
};

void ReadProps7E8674(Props7E8674* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007E8674
void ReadProps7E8674(Props7E8674* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xEAEF3310:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0x523D7B7A:
            Fn_ReadBool(&p->mUnk30, in, scope);
            break;
        case 0xDA160A27:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
