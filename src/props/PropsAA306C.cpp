// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");
void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");

struct PropsAA306C {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    u8 mUnk38[0x30];         // 0x38
    StreamCurve mCurve68;    // 0x68
    u8 mProps98[0x80];       // 0x98
    IdAndGuid mIdGuid118;    // 0x118
    IdAndGuid mIdGuid12C;    // 0x12C
    u8 mUnk140[0x20];        // 0x140
    u8 mUnk160[0x1];         // 0x160
};

void ReadPropsAA306C(PropsAA306C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA306C");

// 0x7100AA306C
[[gnu::cold]] void ReadPropsAA306C(PropsAA306C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {  // count 10000
        case 0x33BB11AC:
            Fn_7100553934(&p->mUnk38, in, scope);  // count 1000000
            break;
        case 0xCD1B9886:
            ReadCurveInto(&p->mCurve68, in, scope);  // count 1000000
            break;
        case 0xE61B772A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid118 = tmp;  // count 1000000
            }
            break;
        case 0x1ED17920:
            ReadProps5BA474(&p->mProps98, in, scope);  // count 1000000
            break;
        case 0x3AF65C86:
            ReadString(&p->mString20, in, scope);  // count 10000
            break;
        case 0x5321F381:
            Fn_71008611B0(&p->mUnk140, in, scope);  // count 1000000
            break;
        case 0x1DE2BCC0:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid12C = tmp;  // count 1000000
            }
            break;
        case 0x5E9EE6E1:
            Fn_71006F2860(&p->mUnk160, in, scope);  // count 1000000
            break;
        case 0x44A8F16E:
            ReadString(&p->mString08, in, scope);  // count 10000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
