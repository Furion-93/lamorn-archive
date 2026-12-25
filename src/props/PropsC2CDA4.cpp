// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py, case counts from tools/propfit.py (best: 43 apart). Names are guesses.
// Status U: tools/synth/ReadPropsC2CDA4.py REAL-EQUAL, 97 % covered, breaks of the fields, GUID destinations and
// a case id caught; the generated equiv is DIFFERENT on 1 of 24 inputs (the compiled code reads the stream
// buffer after a stub changed its pointer, the original returns earlier on that input; not explained yet).
#include "stream/ReadHot.h"

void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};

struct PropsC2CDA4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
    bool mUnk30;  // 0x30
    bool mUnk31;  // 0x31
    bool mUnk32;  // 0x32
    bool mUnk33;  // 0x33
    bool mUnk34;  // 0x34
    bool mUnk35;  // 0x35
    bool mUnk36;  // 0x36
};

void ReadPropsC2CDA4(PropsC2CDA4* p, CInputStream& in);

// 0x7100C2CDA4
void ReadPropsC2CDA4(PropsC2CDA4* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);  // count 10000
        u16 size = ReadShortHot(in);  // count 10000
        switch (id) {  // count 10000
        case 0x7292D695:
            p->mUnk35 = ReadBoolHot(in);  // count 10000
            break;  // count 10000
        case 0xE9CC23FA:
            p->mUnk32 = ReadBoolHot(in);  // count 10000
            break;  // count 10000
        case 0x1003E895:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk08 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x2E79E0E2:
            p->mUnk30 = ReadBoolHot(in);  // count 8000
            break;  // count 8000
        case 0x325388FC:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk1C = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x95952A4F:
            p->mUnk33 = ReadBoolHot(in);  // count 10000
            break;  // count 10000
        case 0x05CCA60B:
            p->mUnk36 = ReadBoolHot(in);  // count 10000
            break;  // count 10000
        case 0x1E737F6E:
            p->mUnk34 = ReadBoolHot(in);  // count 10000
            break;  // count 10000
        case 0x429A44A1:
            p->mUnk31 = ReadBoolHot(in);  // count 4000
            break;  // count 4000
        default:
            SkipHot(in, size);  // count 10000
            break;  // count 10000
        }
    }
}
