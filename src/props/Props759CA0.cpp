// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6E70E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006E70E0");
void ReadProps759F18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100759F18");

struct Props759CA0 {
    u8 _00[0x8];
    u8 mProps08[0x108];  // 0x08
    u8 mProps110[0x18];  // 0x110
    u32 mUnk128;         // 0x128
    f32 mUnk12C;         // 0x12C
    bool mUnk130;        // 0x130
    bool mUnk131;        // 0x131
    bool mUnk132;        // 0x132
};

void ReadProps759CA0(Props759CA0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100759CA0
void ReadProps759CA0(Props759CA0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x41560F1D:
            ReadProps6E70E0(&p->mProps08, in, scope);
            break;
        case 0x50B083E7:
            ReadProps759F18(&p->mProps110, in, scope);
            break;
        case 0xAD2F4E51:
            ReadBool(&p->mUnk130, in, scope);
            break;
        case 0x912BB33F:
            ReadLongValue(&p->mUnk128, in, scope);
            break;
        case 0x4325B644:
            ReadBool(&p->mUnk131, in, scope);
            break;
        case 0x7168B8BE:
            ReadBool(&p->mUnk132, in, scope);
            break;
        case 0x2D8040A1:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
