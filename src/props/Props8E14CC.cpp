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
void ReadProps8E14CC(Props8E14CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9FC29142:
            ReadSharedById(&p->mUnk00, in, scope);
            break;
        case 0x6172A70D:
            ReadProps4B0D4C(&p->mProps40, in, scope);
            break;
        case 0x1F28EDB2:
            ReadBool(&p->mUnk128, in, scope);
            break;
        case 0x5CDB8BB9:
            ReadCurveInto(&p->mCurve10, in, scope);
            break;
        case 0x048EFC42:
            ReadBool(&p->mUnk129, in, scope);
            break;
        case 0x7D61A77D:
            ReadBool(&p->mUnk12A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
