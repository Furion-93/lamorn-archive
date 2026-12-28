// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct Props9D02E0 {
    StreamCurve mUnk00;  // 0x00
    StreamCurve mUnk30;  // 0x30
    StreamCurve mUnk60;  // 0x60
    StreamCurve mUnk90;  // 0x90
    IdAndGuid mUnkC0;    // 0xC0
    u8 _D4[0x4];
    u8 mUnkD8[0x80];     // 0xD8
    f32 mUnk158;         // 0x158
    f32 mUnk15C;         // 0x15C
    f32 mUnk160;         // 0x160
    f32 mUnk164;         // 0x164
    f32 mUnk168;         // 0x168
    f32 mUnk16C;         // 0x16C
    f32 mUnk170;         // 0x170
    f32 mUnk174;         // 0x174
};

void ReadProps9D02E0(Props9D02E0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009D02E0
void ReadProps9D02E0(Props9D02E0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBEBF4A55:
            ReadCurveInto(&p->mUnk60, in, scope);
            break;
        case 0xBAA4315B:
            ReadCurveInto(&p->mUnk30, in, scope);
            break;
        case 0xFD0674F8:
            ReadCurveInto(&p->mUnk00, in, scope);
            break;
        case 0x92ACCDA4:
            ReadProps5BA474(&p->mUnkD8, in, scope);
            break;
        case 0xFB38BC25:
            ReadCurveInto(&p->mUnk90, in, scope);
            break;
        case 0xAF6C8789:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnkC0 = tmp;
            }
            break;
        case 0x61891763:
            ReadFloat(&p->mUnk15C, in, scope);
            break;
        case 0x29A9D32F:
            ReadFloat(&p->mUnk170, in, scope);
            break;
        case 0x9B68D439:
            ReadFloat(&p->mUnk174, in, scope);
            break;
        case 0xE59475D3:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0xEB79B6B9:
            ReadFloat(&p->mUnk168, in, scope);
            break;
        case 0x3859BD1E:
            ReadFloat(&p->mUnk158, in, scope);
            break;
        case 0x449EA669:
            ReadFloat(&p->mUnk164, in, scope);
            break;
        case 0x070B6C45:
            ReadFloat(&p->mUnk16C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
