// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props89E58C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    bool mUnk20;        // 0x20

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710089E58C");  // 0x710089E58C
};

// 0x710089E58C
void Props89E58C::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFF3AB72C:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk08.CopyFrom(value);
            }
            break;
        case 0xE1F70D5F:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk14.CopyFrom(value);
            }
            break;
        case 0x550A955B:
            ReadBool(&mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
