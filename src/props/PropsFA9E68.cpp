// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum7A34F0(CInputStream& in) __asm__("Fn_71007A34F0");
void ReadArrayFA9FC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FA9FC0");

struct PropsFA9E68 {
    u8 _00[0x8];
    u8 mArray08[0x20];     // 0x08
    StreamCurve mCurve28;  // 0x28
    f32 mUnk58;            // 0x58
    u32 mEnum5C;           // 0x5C
    f32 mUnk60;            // 0x60
};

void ReadPropsFA9E68(PropsFA9E68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FA9E68");

// 0x7100FA9E68
[[gnu::cold]] void ReadPropsFA9E68(PropsFA9E68* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4219509D:
            ReadArrayFA9FC0(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0x4FF6A015:
            ReadCurveInto(&p->mCurve28, in, scope);  // count 10000
            break;  // count 10000
        case 0x717A6E20:
            ReadFloat(&p->mUnk58, in, scope);  // count 10000
            break;  // count 10000
        case 0x31A532F0:
            ReadFloat(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        case 0xF405D75F:
            p->mEnum5C = ReadEnum7A34F0(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
