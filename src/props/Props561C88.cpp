// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005620B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005620B0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};
struct Blob160 {
    u8 mData[160];
};

struct Props561C88 {
    Blob160 mUnk00;  // 0x00
    u32 mUnkA0;  // 0xA0
    u32 mUnkA4;  // 0xA4
    Blob4 mUnkA8;  // 0xA8
    Blob4 mUnkAC;  // 0xAC
    u32 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    bool mUnkB8;  // 0xB8
};

void ReadProps561C88(Props561C88* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100561C88
void ReadProps561C88(Props561C88* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA92C7286:
            Fn_71005620B0(&p->mUnk00, in, scope);
            break;
        case 0x61EE193A:
            p->mUnkB4 = ReadLongHot(in);
            break;
        case 0xF9877B96:
            p->mUnkB0 = ReadLongHot(in);
            break;
        case 0x79989168:
            p->mUnkA0 = ReadLongHot(in);
            break;
        case 0x964839C7:
            p->mUnkB8 = ReadBoolHot(in);
            break;
        case 0x3D2A2144:
            p->mUnkA4 = ReadLongHot(in);
            break;
        case 0xC5ACF95B:
            Fn_ReadProperty(&p->mUnkA8, in, scope);
            break;
        case 0x7DC20FE7:
            Fn_ReadProperty(&p->mUnkAC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
