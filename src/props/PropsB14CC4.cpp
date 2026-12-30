// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsB14CC4 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    bool mUnk20;        // 0x20

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B14CC4");  // 0x7100B14CC4
};

// 0x7100B14CC4
void PropsB14CC4::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xA268A4F4:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk08.CopyFrom(value);
            }
            break;
        case 0x6C0A4979:
            ReadBool(&mUnk20, in, scope);
            break;
        case 0xA8692FA4:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk14.CopyFrom(value);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
