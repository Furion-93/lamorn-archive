// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7101234A60(CInputStream& in) __asm__("Fn_7101234A60");

struct Props9CF848 {
    StreamGuid mUnk00;  // 0x00
    StreamGuid mUnk10;  // 0x10
    StreamGuid mUnk20;  // 0x20
    StreamVec4 mUnk30;  // 0x30
    u32 mUnk40;         // 0x40
    f32 mUnk44;         // 0x44
    bool mUnk48;        // 0x48
};

void ReadProps9CF848(Props9CF848* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CF848
void ReadProps9CF848(Props9CF848* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x176A02D8:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0x7EF3134C:
            ReadBool(&p->mUnk48, in, scope);
            break;
        case 0x64F525C6:
            p->mUnk40 = Fn_7101234A60(in);
            break;
        case 0x9245338C:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xCF31D204:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0xFBA4B53B:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x799BF756:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
