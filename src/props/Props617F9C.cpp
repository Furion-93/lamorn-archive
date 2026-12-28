// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
u32 ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Props617F9C {
    u8 _00[0x8];
    u8 mUnk08[0x20];  // 0x08
    u32 mFlags28;     // 0x28
    u32 mFlags2C;     // 0x2C
    u32 mEnum30;      // 0x30
    f32 mUnk34;       // 0x34
};

void ReadProps617F9C(Props617F9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100617F9C");

// 0x7100617F9C
void ReadProps617F9C(Props617F9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x67B797D7:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags28 = tmp;
            }
            break;
        case 0x92822833:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags2C = tmp;
            }
            break;
        case 0x63EA4809:
            p->mEnum30 = ReadEnum618190(in);
            break;
        case 0x8EAF35EB:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0x85AABD48:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
