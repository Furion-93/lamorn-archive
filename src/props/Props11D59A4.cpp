// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u8 Fn_71004959B0(CInputStream& in) __asm__("Fn_71004959B0");
u32 Fn_7101032AB0(CInputStream& in) __asm__("Fn_7101032AB0");
u32 Fn_71011D5870(CInputStream& in) __asm__("Fn_71011D5870");

struct Props11D59A4 {
    StreamCurve mCurve00;  // 0x00
    StreamCurve mCurve30;  // 0x30
    u32 mUnk60;            // 0x60
    u32 mUnk64;            // 0x64
    u8 mUnk68;             // 0x68
    u8 _69[0x3];
    f32 mUnk6C;            // 0x6C
    u8 mUnk70;             // 0x70
    u8 mUnk71;             // 0x71
    bool mUnk72;           // 0x72
    bool mUnk73;           // 0x73
    bool mUnk74;           // 0x74
};

void ReadProps11D59A4(Props11D59A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D59A4");

// 0x71011D59A4
[[gnu::cold]] void ReadProps11D59A4(Props11D59A4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x03A87689:
            ReadCurveInto(&p->mCurve30, in, scope);  // count 1000
            break;  // count 1000
        case 0xCC6D5D52:
            p->mUnk68 = Fn_71004959B0(in);  // count 1000
            break;  // count 1000
        case 0x4E3216B4:
            ReadFloat(&p->mUnk6C, in, scope);  // count 1000
            break;  // count 1000
        case 0x942AFE6E:
            ReadBool(&p->mUnk72, in, scope);  // count 1000
            break;  // count 1000
        case 0xFA7474B1:
            ReadBool(&p->mUnk73, in, scope);  // count 1000
            break;  // count 1000
        case 0xFC8E1814:
            ReadCurveInto(&p->mCurve00, in, scope);  // count 1000
            break;  // count 1000
        case 0x8362EA24:
            p->mUnk64 = Fn_71011D5870(in);  // count 1000
            break;  // count 1000
        case 0xA11DFF95:
            ReadBool(&p->mUnk74, in, scope);  // count 1000
            break;  // count 1000
        case 0x0C3DE911:
            p->mUnk70 = Fn_71004959B0(in);  // count 1000
            break;  // count 1000
        case 0x22537CE3:
            p->mUnk71 = Fn_71004959B0(in);  // count 1000
            break;  // count 1000
        case 0x8133794B:
            p->mUnk60 = Fn_7101032AB0(in);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
