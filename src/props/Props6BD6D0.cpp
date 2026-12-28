// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum635510(CInputStream& in) __asm__("Fn_7100635510");
u32 ReadEnum6BD940(CInputStream& in) __asm__("Fn_71006BD940");

struct Props6BD6D0 {
    IdAndGuid mIdGuid00;     // 0x00
    u8 _14[0x4];
    StreamString mString18;  // 0x18
    StreamVec3 mUnk30;       // 0x30
    u32 mEnum3C;             // 0x3C
    u32 mEnum40;             // 0x40
    bool mUnk44;             // 0x44
};

void ReadProps6BD6D0(Props6BD6D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006BD6D0
void ReadProps6BD6D0(Props6BD6D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4332DE5F:
            p->mEnum3C = ReadEnum6BD940(in);
            break;
        case 0x2132FA0B:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xFD3932C9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x5FA6EE97:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xF2D289E3:
            ReadBool(&p->mUnk44, in, scope);
            break;
        case 0xA1856355:
            p->mEnum40 = ReadEnum635510(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
