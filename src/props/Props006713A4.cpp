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
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0xE2F28967:
            ReadByteFlags(&props->mUnk08, in);
            break;
        case 0xF99245F0:
            ReadFloat(&props->mUnk0C, in, scope);
            break;
        case 0x694B8E8D:
            ReadBool(&props->mUnk10, &in);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
