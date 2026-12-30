// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u8 Fn_71004959B0(CInputStream& in) __asm__("Fn_71004959B0");
void ReadProperties5B9130(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5B9130P16Properties5B9130R12CInputStreamRK14LooseDataScope");

struct Props5B8D58 {
    IdAndGuid mIdGuid00;   // 0x00
    u8 mProps14[0x54];     // 0x14
    StreamCurve mCurve68;  // 0x68
    StreamCurve mCurve98;  // 0x98
    u8 mUnkC8;             // 0xC8
    u8 _C9[0x3];
    f32 mUnkCC;            // 0xCC
};

void ReadProps5B8D58(Props5B8D58* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005B8D58
[[gnu::cold]] void ReadProps5B8D58(Props5B8D58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x87E04ABF:
            ReadProperties5B9130(&p->mProps14, in, scope);  // count 500000000
            break;
        case 0xC0272A59:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);  // count 500000000
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x1732F839:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 63943161
            break;
        case 0x5AD5E8A0:
            p->mUnkC8 = Fn_71004959B0(in);  // count 11545293
            break;
        case 0x65DD327E:
            ReadFloat(&p->mUnkCC, in, scope);  // count 11545293
            break;
        case 0xDF13220E:
            ReadCurveInto(&p->mCurve98, in, scope);  // count 272646536
            break;
        default:
            in.Skip(size);  // count 8880994
            break;
        }
    }
}
