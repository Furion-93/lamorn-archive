// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC43A48 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    bool mUnk18;        // 0x18

    void Load(CInputStream& in);  // 0x7100C43A48
};

// 0x7100C43A48
void PropsC43A48::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xF575A4A6:
            ReadBool(&mUnk18, &in);
            break;
        case 0x7585ECB7: {
            StreamGuid id;
            ReadAssetId(&id, in);
            mUnk08 = id;
            break;
        }
        default:
            in.Skip(size);
            break;
        }
    }
}
