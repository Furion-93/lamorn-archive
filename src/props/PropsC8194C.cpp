// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC8194C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u32 mUnk14;         // 0x14

    void Load(CInputStream& in);  // 0x7100C8194C
};

// 0x7100C8194C
void PropsC8194C::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xBDE35FD8:
            mUnk14 = in.ReadLongInline();  // inline ReadLongInline
            break;
        case 0x48D567C4:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk08 = value;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
