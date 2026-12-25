// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsCE16FC {
    Blob20 mUnk00;  // 0x00
    Blob8 mUnk14;  // 0x14
    Blob1 mUnk1C;  // 0x1C
};

void ReadPropsCE16FC(PropsCE16FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CE16FC
[[gnu::cold]] void ReadPropsCE16FC(PropsCE16FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2481
        u16 size = in.ReadShort();  // count 2481
        switch (id) {  // count 2481
        case 0x633E793E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xA35EC169:
            Fn_ReadProperties450F94(&p->mUnk14, in, scope);  // count 1111
            break;  // count 1111
        case 0xEA4E1608:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
