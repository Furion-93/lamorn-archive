// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum6D4BE0(CInputStream& in) __asm__("Fn_71006D4BE0");

struct Props6BD980 {
    IdAndGuid mIdGuid00;  // 0x00
    u32 mEnum14;          // 0x14
    f32 mUnk18;           // 0x18
    bool mUnk1C;          // 0x1C
    bool mUnk1D;          // 0x1D
    bool mUnk1E;          // 0x1E
    bool mUnk1F;          // 0x1F
    bool mUnk20;          // 0x20
    bool mUnk21;          // 0x21
    bool mUnk22;          // 0x22
};

void ReadProps6BD980(Props6BD980* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006BD980
void ReadProps6BD980(Props6BD980* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x878E6DB1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x286A3E7C:
            ReadBool(&p->mUnk1C, in, scope);
            break;
        case 0x64F0427F:
            ReadBool(&p->mUnk20, in, scope);
            break;
        case 0xF849C361:
            ReadBool(&p->mUnk1F, in, scope);
            break;
        case 0x7C05AA15:
            p->mEnum14 = ReadEnum6D4BE0(in);
            break;
        case 0xCECD5204:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0xDF2ABB3C:
            ReadBool(&p->mUnk1E, in, scope);
            break;
        case 0x698ABCBA:
            ReadBool(&p->mUnk22, in, scope);
            break;
        case 0xDD59B634:
            ReadBool(&p->mUnk21, in, scope);
            break;
        case 0xA178D71C:
            ReadBool(&p->mUnk1D, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
