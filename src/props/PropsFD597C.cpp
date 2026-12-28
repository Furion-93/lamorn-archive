// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100479B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100479B20");
u32 ReadEnum10328E0(CInputStream& in) __asm__("Fn_71010328E0");

struct PropsFD597C {
    u8 _00[0x8];
    StreamVec4 mUnk08;     // 0x08
    u8 mUnk18[0xC8];       // 0x18
    StreamCurve mCurveE0;  // 0xE0
    u32 mEnum110;          // 0x110
    f32 mUnk114;           // 0x114
};

void ReadPropsFD597C(PropsFD597C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FD597C");

// 0x7100FD597C
[[gnu::cold]] void ReadPropsFD597C(PropsFD597C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3CAE9098:
            {
                StreamVec4 tmp;  // count 10000
                ReadVec4(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x7BAE46CD:
            p->mEnum110 = ReadEnum10328E0(in);  // count 10000
            break;  // count 10000
        case 0x8AE56401:
            Fn_7100479B20(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xD70C5C5F:
            ReadCurveInto(&p->mCurveE0, in, scope);  // count 10000
            break;  // count 10000
        case 0xE13857C2:
            ReadFloat(&p->mUnk114, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
