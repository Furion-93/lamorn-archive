// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100FCB0D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCB0D0");

struct PropsFCAE58 {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    StreamCurve mUnk38;  // 0x38
    StreamCurve mUnk68;  // 0x68
    StreamCurve mUnk98;  // 0x98
    IdAndGuid mUnkC8;    // 0xC8
    IdAndGuid mUnkDC;    // 0xDC
    IdAndGuid mUnkF0;    // 0xF0
    IdAndGuid mUnk104;   // 0x104
    u8 mUnk118[0x20];    // 0x118
    bool mUnk138;        // 0x138
};

void ReadPropsFCAE58(PropsFCAE58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCAE58");

// 0x7100FCAE58
[[gnu::cold]] void ReadPropsFCAE58(PropsFCAE58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xB2CBA78F:
            ReadCurveInto(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xBE08E3EB:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mUnkC8 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xE1F757C1:
            ReadCurveInto(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0xEA9BE7A6:
            ReadCurveInto(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0xFA785A4F:
            ReadCurveInto(&p->mUnk98, in, scope);  // count 1000
            break;  // count 1000
        case 0x8E619BBF:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mUnkDC = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x9E3DE5B4:
            Fn_7100FCB0D0(&p->mUnk118, in, scope);  // count 1000
            break;  // count 1000
        case 0xAAA867AE:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mUnkF0 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xF2ACD634:
            {
                IdAndGuid tmp;  // count 1000
                ReadIdAndGuid(&tmp, in);  // count 1000
                p->mUnk104 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x22156BCB:
            ReadBool(&p->mUnk138, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
