// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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

struct Props4C7DF4 {
    Blob24 mUnk00;  // 0x00
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
};

void ReadProps4C7DF4(Props4C7DF4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004C7DF4
void ReadProps4C7DF4(Props4C7DF4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // warm 1
        u16 size = in.ReadShort();  // warm 1
        switch (id) {  // warm 1
        case 0xD5DC8112:
            Fn_ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x0BB4B38A:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0x3713029E:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
