// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void ReadProps8F5E94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps8F5E94P11Props8F5E94R12CInputStreamRK14LooseDataScope");

struct Props1190BF0 {
    u8 _00[0x8];
    u8 mProps08[0x40];     // 0x08
    u8 mProps48[0x50];     // 0x48
    StreamCurve mCurve98;  // 0x98
    u8 mUnkC8;             // 0xC8
    u8 _C9[0x3];
    f32 mUnkCC;            // 0xCC
    bool mUnkD0;           // 0xD0
};

void ReadProps1190BF0(Props1190BF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101190BF0");

// 0x7101190BF0
[[gnu::cold]] void ReadProps1190BF0(Props1190BF0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x8E98FC99:
            ReadProps8F5E94(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x85F4D47E:
            ReadProps635300(&p->mProps48, in, scope);  // count 10000
            break;  // count 10000
        case 0x24F1D0E8:
            p->mUnkC8 = Fn_71006352C0(in);  // count 10000
            break;  // count 10000
        case 0xFBA4C40F:
            ReadCurveInto(&p->mCurve98, in, scope);  // count 10000
            break;  // count 10000
        case 0x154C0260:
            ReadFloat(&p->mUnkCC, in, scope);  // count 10000
            break;  // count 10000
        case 0xE57C0FE9:
            ReadBool(&p->mUnkD0, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
