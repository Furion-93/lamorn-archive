// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u8 Fn_71004959B0(CInputStream& in) __asm__("Fn_71004959B0");
u32 Fn_7101032AB0(CInputStream& in) __asm__("Fn_7101032AB0");
void ReadProperties5B9130(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5B9130P16Properties5B9130R12CInputStreamRK14LooseDataScope");

struct Props11D5610 {
    u8 mProps00[0x50];     // 0x00
    StreamCurve mCurve50;  // 0x50
    StreamCurve mCurve80;  // 0x80
    u32 mUnkB0;            // 0xB0
    u8 mUnkB4;             // 0xB4
    u8 _B5[0x3];
    f32 mUnkB8;            // 0xB8
};

void ReadProps11D5610(Props11D5610* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D5610");

// 0x71011D5610
[[gnu::cold]] void ReadProps11D5610(Props11D5610* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1335CEF1:
            p->mUnkB0 = Fn_7101032AB0(in);  // count 10000
            break;  // count 10000
        case 0xB317BB48:
            ReadCurveInto(&p->mCurve50, in, scope);  // count 10000
            break;  // count 10000
        case 0xC274EC59:
            ReadProperties5B9130(&p->mProps00, in, scope);  // count 10000
            break;  // count 10000
        case 0x15EAAC59:
            ReadCurveInto(&p->mCurve80, in, scope);  // count 10000
            break;  // count 10000
        case 0x67B89AA0:
            ReadFloat(&p->mUnkB8, in, scope);  // count 10000
            break;  // count 10000
        case 0x57FCAF47:
            p->mUnkB4 = Fn_71004959B0(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
