// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props12ACAB4 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
    Blob1 mUnk15;  // 0x15
};

void Fn_71012ACAB4(Props12ACAB4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71012ACAB4");

// 0x71012ACAB4
[[gnu::cold]] void Fn_71012ACAB4(Props12ACAB4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x90CAF5FC:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x258C187F:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 10000
            break;  // count 10000
        case 0xB5426B39:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 10000
            break;  // count 10000
        case 0x44DF5034:
            Fn_ReadBool(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0xEC0DA33B:
            Fn_ReadBool(&p->mUnk15, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
