// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");

struct Props7C9598 {
    u8 _00[0x8];
    u8 mUnk08[0x20];    // 0x08
    u8 mUnk28[0x108];   // 0x28
    u8 mUnk130[0x20];   // 0x130
    u8 mUnk150[0x108];  // 0x150
    f32 mUnk258;        // 0x258
    f32 mUnk25C;        // 0x25C
    f32 mUnk260;        // 0x260
    bool mUnk264;       // 0x264
    bool mUnk265;       // 0x265
    bool mUnk266;       // 0x266
};

void ReadProps7C9598(Props7C9598* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C9598");

// 0x71007C9598
void ReadProps7C9598(Props7C9598* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFBF1CC6C:
            ReadBool(&p->mUnk265, in, scope);
            break;
        case 0xD71A260C:
            ReadBool(&p->mUnk264, in, scope);
            break;
        case 0x47309B62:
            Fn_710034D318(&p->mUnk150, in, *(void* const*)&scope);
            break;
        case 0xF093C583:
            ReadBool(&p->mUnk266, in, scope);
            break;
        case 0xC9E068B5:
            Fn_710034D318(&p->mUnk28, in, *(void* const*)&scope);
            break;
        case 0x3E853FD9:
            ReadFloat(&p->mUnk258, in, scope);
            break;
        case 0x60BB844A:
            Fn_71006F2860(&p->mUnk08, in, scope);
            break;
        case 0xF633EC06:
            Fn_71006F2860(&p->mUnk130, in, scope);
            break;
        case 0x8EED5132:
            ReadFloat(&p->mUnk25C, in, scope);
            break;
        case 0x53CC437C:
            ReadFloat(&p->mUnk260, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
