// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties4892F4 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
};

void ReadProperties4892F4(Properties4892F4* props, CInputStream& in, const LooseDataScope& scope);  // 0x71004892F4

// 0x71004892F4
void ReadProperties4892F4(Properties4892F4* props, CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0xC40D903D:
            ReadFloat(&props->mUnk10, in, scope);
            break;
        case 0xF147F70B:
            ReadFloat(&props->mUnk04, in, scope);
            break;
        case 0xAC963E1A:
            ReadFloat(&props->mUnk0C, in, scope);
            break;
        case 0xAD54F2BA:
            ReadFloat(&props->mUnk14, in, scope);
            break;
        case 0x0C5C3809:
            ReadFloat(&props->mUnk1C, in, scope);
            break;
        case 0x55C1E2D9:
            ReadFloat(&props->mUnk00, in, scope);
            break;
        case 0x6020BE54:
            ReadFloat(&props->mUnk18, in, scope);
            break;
        case 0x64FAC786:
            ReadFloat(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    }
}
