// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

// nested property block (src/props/Props9CEC40.cpp)
struct Props9CEC40 {
    u8 _00[0x2C];
    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009CEC40
};

struct Props9CF254 {
    Props9CEC40 mUnk00;  // 0x00
    Props9CEC40 mUnk2C;  // 0x2C
    f32 mUnk58;          // 0x58
    f32 mUnk5C;          // 0x5C
    f32 mUnk60;          // 0x60

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x71009CF254
};

// 0x71009CF254
void Props9CF254::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadShortWide(in); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();  // count 3385
        switch (id) {
        case 0xF4193664:
            mUnk00.Load(in, scope);  // count 3000000000
            break;
        case 0xADD2625C:
            ReadFloat(&mUnk58, in, scope);  // count 11857707
            break;
        case 0x6CE676C5:
            mUnk2C.Load(in, scope);  // count 3000000000
            break;
        case 0x9394936F:
            ReadFloat(&mUnk5C, in, scope);  // count 11857707
            break;
        case 0x3B6041B9:
            ReadFloat(&mUnk60, in, scope);  // count 11857707
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
