// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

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
[[gnu::cold]] void ReadPropsBCFBB0(PropsBCFBB0* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRare(in);  // cold
    if (0 == n)  // cold
        return;  // cold
#pragma nounroll
    do {  // count 6999
        u32 id = ReadLongRareLast(in);  // count 6999
        u16 size = ReadShortRareLast(in);
        switch (id) {  // count 6999
        case 0x29AF9CA1:
            p->mUnk98 = ReadLongRare2Last(in);  // count 75330
            break;
        case 0xCF131D96:
            p->mUnk9C = ReadBoolRare(in);  // count 19958
            break;
        case 0xE2014402:  // eea718b9.Struct
            ReadProps5BA474(&p->mStruct, in, scope);  // count 100000
            break;
        case 0x2E5F1B36:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);  // count 2107
                p->mUnk08.CopyFrom(tmp);  // count 2107
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    } while (--n != 0);
}
