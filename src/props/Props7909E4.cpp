// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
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

struct Props7909E4 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
};

void Fn_71007909E4(Props7909E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007909E4");

// 0x71007909E4
void Fn_71007909E4(Props7909E4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x48B3BA87:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x902FFA15:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0xE2EA72F7:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0xBE2E7292:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0x1A6FBCC2:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
