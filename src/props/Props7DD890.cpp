// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7DD890 {
    StreamVec3 mUnk00;  // 0x00
    u32 mUnk0C;         // 0x0C

    void Load(CInputStream& in);  // 0x71007DD890
};

// 0x71007DD890
void Props7DD890::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xC6DF0354:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk00 = value;
            }
            break;
        case 0x3A66CBF2:
            mUnk0C = in.ReadLongInline();  // inline ReadLongInline
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
