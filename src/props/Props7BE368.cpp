// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 ReadEnum7BE590(CInputStream& in) __asm__("Fn_71007BE590");
void ReadProps7BE5D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BE5D0");

struct Props7BE368 {
    u8 _00[0x8];
    u8 mProps08[0x90];     // 0x08
    StreamCurve mCurve98;  // 0x98
    u8 mUnkC8[0x30];       // 0xC8
    StreamCurve mCurveF8;  // 0xF8
    u32 mEnum128;          // 0x128
    bool mUnk12C;          // 0x12C
};

void ReadProps7BE368(Props7BE368* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BE368");

// 0x71007BE368
void ReadProps7BE368(Props7BE368* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 4269
        u16 size = ReadShortHot(in);  // count 4269
        switch (id) {  // count 4269
        case 0xD4C70EB5:
            ReadProps7BE5D0(&p->mProps08, in, scope);
            break;
        case 0xF1A3DA86:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0xA1E0D1F0:
            Fn_71004C7AD8(&p->mUnkC8, in, scope);
            break;
        case 0xD2EBF1D9:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0x03F13EAC:
            p->mEnum128 = ReadEnum7BE590(in);  // count 197
            break;  // count 197
        case 0x6659698C:
            ReadBool(&p->mUnk12C, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
