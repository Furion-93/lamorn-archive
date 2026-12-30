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
[[gnu::cold]] void ReadProps759CA0(Props759CA0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xAD2F4E51:
            ReadBool(&p->mUnk130, in, scope);  // count 1730319
            break;
        case 0x4325B644:
            ReadBool(&p->mUnk131, in, scope);  // count 77942
            break;
        case 0x41560F1D:
            ReadProps6E70E0(&p->mProps08, in, scope);  // count 100000000
            break;
        case 0x50B083E7:
            ReadProps759F18(&p->mProps110, in, scope);  // count 100000000
            break;
        case 0x912BB33F:
            ReadLongValue(&p->mUnk128, in, scope);  // count 265003
            break;
        case 0x2D8040A1:
            ReadFloat(&p->mUnk12C, in, scope);  // count 15588
            break;
        case 0x7168B8BE:
            ReadBool(&p->mUnk132, in, scope);  // count 31176
            break;
        default:
            in.Skip(size);  // count 15588
            break;
        }
    }
}
