// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100914780(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100914780");
void Fn_71009637B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob456 {
    u8 mData[456];
};

struct PropsAC8240 {
    u8 mPadUnk00[0x8];
    Blob456 mUnk08;  // 0x08
    Blob32 mUnk1D0;  // 0x1D0
    Blob4 mUnk1F0;  // 0x1F0
    Blob1 mUnk1F4;  // 0x1F4
    Blob1 mUnk1F5;  // 0x1F5
};

void Fn_7100AC8240(PropsAC8240* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AC8240");

// 0x7100AC8240
[[gnu::cold]] void Fn_7100AC8240(PropsAC8240* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4752
        u16 size = in.ReadShort();  // count 4752
        switch (id) {  // count 4752
        case 0xCD8B99B5:
            Fn_71009637B0(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0xE802F996:
            Fn_ReadBool(&p->mUnk1F4, in, scope);  // count 500
            break;  // count 500
        case 0x04870D7E:
            Fn_7100914780(&p->mUnk1D0, in, scope);  // count 2000
            break;  // count 2000
        case 0xB98DA1D2:
            Fn_ReadBool(&p->mUnk1F5, in, scope);  // count 125
            break;  // count 125
        case 0xB939B68C:
            Fn_ReadProperty(&p->mUnk1F0, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
