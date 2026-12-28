// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsBCFBB0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mStruct[0x80];   // 0x18
    u32 mUnk98;         // 0x98
    bool mUnk9C;        // 0x9C
};

void ReadPropsBCFBB0(PropsBCFBB0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100BCFBB0
void ReadPropsBCFBB0(PropsBCFBB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE2014402:  // eea718b9.Struct
            ReadProps5BA474(&p->mStruct, in, scope);
            break;
        case 0x29AF9CA1:
            p->mUnk98 = ReadLongHot(in);
            break;
        case 0xCF131D96:
            p->mUnk9C = ReadBoolHot(in);
            break;
        case 0x2E5F1B36:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
