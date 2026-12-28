// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void ReadProps635408(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635408P11Props635408R12CInputStreamRK14LooseDataScope");
void ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Props6350BC {
    u8 _00[0x8];
    u8 mProps08[0x38];     // 0x08
    u8 mProps40[0x50];     // 0x40
    u8 mProps90[0x50];     // 0x90
    StreamCurve mCurveE0;  // 0xE0
    u8 mUnk110;            // 0x110
};

void ReadProps6350BC(Props6350BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006350BC");

// 0x71006350BC
void ReadProps6350BC(Props6350BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3B824928:
            ReadProps635408(&p->mProps90, in, scope);
            break;
        case 0xF9A44F06:
            ReadProps6D48D8(&p->mProps08, in, scope);
            break;
        case 0x043D013D:
            ReadCurveInto(&p->mCurveE0, in, scope);
            break;
        case 0x8727D084:
            ReadProps635300(&p->mProps40, in, scope);
            break;
        case 0x6B7065DE:
            p->mUnk110 = Fn_71006352C0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
