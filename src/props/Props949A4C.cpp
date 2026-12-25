// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob128 {
    u8 mData[128];
};

struct Props949A4C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob128 mUnk20;  // 0x20
    Blob4 mUnkA0;  // 0xA0
    Blob1 mUnkA4;  // 0xA4
};

void Fn_7100949A4C(Props949A4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100949A4C");

// 0x7100949A4C
[[gnu::cold]] void Fn_7100949A4C(Props949A4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDBCE68BE:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x8E75CBBE:
            Fn_71005BA474(&p->mUnk20, in, scope);  // count 10000
            break;  // count 10000
        case 0xA0862274:
            Fn_ReadProperty(&p->mUnkA0, in, scope);  // count 10000
            break;  // count 10000
        case 0x64A26AA4:
            Fn_ReadProperty(&p->mUnkA4, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
