// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties6713A4 {
    u8 _00[0x8];
    u32 mUnk08;   // 0x08
    f32 mUnk0C;   // 0x0C
    bool mUnk10;  // 0x10
};

void ReadProperties6713A4(Properties6713A4* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71006713A4");  // 0x71006713A4

// 0x71006713A4
void ReadProperties6713A4(Properties6713A4* props, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 tag = in.ReadLong();
            u16 size = in.ReadShort();
            switch (tag) {
            case 0xE2F28967:
                {
                    u32 tmp;
                    ReadByteFlags(&tmp, in);
                    props->mUnk08 = tmp;  // count 10000
                }
                break;
            case 0xF99245F0:
                ReadFloat(&props->mUnk0C, in, scope);  // count 250
                break;
            case 0x694B8E8D:
                ReadBool(&props->mUnk10, in, scope);  // count 20
                break;
            default:
                in.Skip(size);  // count 5
                break;
            }
        } while (--n != 0);
    }
}
