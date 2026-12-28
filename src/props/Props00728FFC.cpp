// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties728FFC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
};

void ReadProperties728FFC(Properties728FFC* props, CInputStream& in) __asm__("Fn_7100728FFC");  // 0x7100728FFC

// 0x7100728FFC
void ReadProperties728FFC(Properties728FFC* props, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x81743E8F:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                props->mUnk08.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
