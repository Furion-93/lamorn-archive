// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};

struct PropsCE1490 {
    Blob8 mUnk00;  // 0x00
    Blob8 mUnk08;  // 0x08
    Blob1 mUnk10;  // 0x10
};

void ReadPropsCE1490(PropsCE1490* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE1490
[[gnu::cold]] void ReadPropsCE1490(PropsCE1490* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x32F2D02B:
            Fn_ReadProperties450F94(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0xBF234F3D:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x319A9E11:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
