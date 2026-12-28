// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props4C7578 {
    u8 _00[0x8];
    StreamCurve mCurve;       // 0x08
    u8 mUnk38[0x30];          // 0x38
    u8 mStruct[0x30];         // 0x68
    u32 mUnk98;               // 0x98
    f32 mUnk9C;               // 0x9C
    bool mUnkA0;              // 0xA0
    bool mUnkA1;              // 0xA1
    bool mOutputValue;        // 0xA2
    bool mUnkA3;              // 0xA3
    bool mUnkA4;              // 0xA4
    bool mSeekSetsDirection;  // 0xA5
};

void ReadProps4C7578(Props4C7578* p, CInputStream& in, const LooseDataScope& scope);

// 0x71004C7578
void ReadProps4C7578(Props4C7578* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x029777CE:
            p->mUnkA1 = ReadBoolHot(in);
            break;
        case 0x9C0B64A8:  // cc8f9ff2.Struct
            Fn_71004C7AD8(&p->mStruct, in, scope);
            break;
        case 0x95FE7AC5:  // cc8f9ff2.Struct
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0xCBAC71E6:  // TimelinePlayer.Curve
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurve(&p->mCurve, &tmp);
            }
            break;
        case 0xBF561326:  // TimelinePlayer.OutputValue
            p->mOutputValue = ReadBoolHot(in);
            break;
        case 0x48E4E16A:
            p->mUnk98 = ReadLongHot(in);
            break;
        case 0xE4E8D319:
            p->mUnkA0 = ReadBoolHot(in);
            break;
        case 0x05E18761:  // TimelinePlayer.SeekSetsDirection
            ReadBool(&p->mSeekSetsDirection, in, scope);
            break;
        case 0x8BA8EDBC:
            ReadBool(&p->mUnkA3, in, scope);
            break;
        case 0x6735EF6A:
            ReadBool(&p->mUnkA4, in, scope);
            break;
        case 0xE5F0E40D:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
