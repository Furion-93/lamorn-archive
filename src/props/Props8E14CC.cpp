// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps4B0D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0D4C");
void ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Props8E14CC {
    u8 mUnk00[0x10];       // 0x00
    StreamCurve mCurve10;  // 0x10
    u8 mProps40[0xE8];     // 0x40
    bool mUnk128;          // 0x128
    bool mUnk129;          // 0x129
    bool mUnk12A;          // 0x12A
};

void ReadProps8E14CC(Props8E14CC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71008E14CC
[[gnu::cold]] void ReadProps8E14CC(Props8E14CC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6172A70D:
            ReadProps4B0D4C(&p->mProps40, in, scope);  // count 300000000
            break;
        case 0x5CDB8BB9:
            ReadCurveInto(&p->mCurve10, in, scope);  // count 4166666
            break;
        case 0x7D61A77D:
            ReadBool(&p->mUnk12A, in, scope);
            break;
        case 0x1F28EDB2:
            ReadBool(&p->mUnk128, in, scope);  // count 4166666
            break;
        case 0x048EFC42:
            ReadBool(&p->mUnk129, in, scope);
            break;
        case 0x9FC29142:
            ReadSharedById(&p->mUnk00, in, scope);  // count 300000000
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}
