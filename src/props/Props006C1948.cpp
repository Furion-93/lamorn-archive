// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadByteFlags(u32* flags, CInputStream& in);  // 0x710034A860

struct Properties6C1948 {
    u8 unk00[0x8];
    u32 mUnk08;  // 0x08
};

void ReadProperties6C1948(Properties6C1948* props, CInputStream& in) __asm__("Fn_71006C1948");  // 0x71006C1948

// 0x71006C1948
void ReadProperties6C1948(Properties6C1948* props, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x707B788B:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                props->mUnk08 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
