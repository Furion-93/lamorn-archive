// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadProps717DC0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps717DC0P11Props717DC0R12CInputStreamRK14LooseDataScope");

struct Props717A40 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    u8 _1C[0x4];
    u8 mUnk20[0x20];      // 0x20
    StreamVec3 mUnk40;    // 0x40
    StreamVec3 mUnk4C;    // 0x4C
    StreamVec3 mUnk58;    // 0x58
    u8 mProps64[0x28];    // 0x64
    u8 mProps8C[0x28];    // 0x8C
    u8 mPropsB4[0x28];    // 0xB4
    u8 mPropsDC[0x28];    // 0xDC
    u8 mProps104[0x28];   // 0x104
    u8 mProps12C[0x28];   // 0x12C
    u8 mProps154[0x28];   // 0x154
    u8 mProps17C[0x28];   // 0x17C
    u8 mProps1A4[0x1];    // 0x1A4
};

void ReadProps717A40(Props717A40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100717A40");

// 0x7100717A40
void ReadProps717A40(Props717A40* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x27C9AF8E:
            ReadProps717DC0(&p->mProps104, in, scope);
            break;
        case 0x5A88146A:
            ReadProps717DC0(&p->mProps64, in, scope);
            break;
        case 0xDFACEEA7:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x7B25633D:
            ReadProps717DC0(&p->mPropsDC, in, scope);
            break;
        case 0x7C259A9D:
            ReadProps717DC0(&p->mProps17C, in, scope);
            break;
        case 0xF7C212AD:
            ReadProps717DC0(&p->mProps8C, in, scope);
            break;
        case 0x16A978B0:
            ReadProps717DC0(&p->mPropsB4, in, scope);
            break;
        case 0x43BFB2EB:
            ReadProps717DC0(&p->mProps154, in, scope);
            break;
        case 0x9073A09B:
            Fn_71006F2860(&p->mUnk20, in, scope);
            break;
        case 0x47E96EFF:
            ReadProps717DC0(&p->mProps1A4, in, scope);
            break;
        case 0x9FFA71E6:
            ReadProps717DC0(&p->mProps12C, in, scope);
            break;
        case 0x5C8BAE63:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x7CD1D598:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk4C = tmp;
            }
            break;
        case 0xF2A04F01:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk40 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
