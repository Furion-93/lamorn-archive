// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void ReadProps635408(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635408P11Props635408R12CInputStreamRK14LooseDataScope");
void ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct Props8F5C78 {
    u8 _00[0x8];
    u8 mProps08[0x40];     // 0x08
    u8 mProps48[0x50];     // 0x48
    u8 mProps98[0x50];     // 0x98
    StreamCurve mCurveE8;  // 0xE8
    u8 mUnk118;            // 0x118
    u8 _119[0x3];
    f32 mUnk11C;           // 0x11C
};

void ReadProps8F5C78(Props8F5C78* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F5C78");

// 0x71008F5C78
void ReadProps8F5C78(Props8F5C78* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x46DC5AAC:
            ReadProps8F5E94(&p->mProps08, in, scope);
            break;
        case 0x19440778:
            ReadProps635300(&p->mProps48, in, scope);
            break;
        case 0xF0847059:
            ReadProps635408(&p->mProps98, in, scope);
            break;
        case 0x42E71AEC:
            ReadCurveInto(&p->mCurveE8, in, scope);
            break;
        case 0x3DB01C25:
            p->mUnk118 = Fn_71006352C0(in);
            break;
        case 0xC8344948:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
