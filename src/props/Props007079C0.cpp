// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties7079C0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    f32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24
    bool mUnk28;        // 0x28
};
static_assert(__builtin_offsetof(Properties7079C0, mUnk28) == 0x28);

[[gnu::always_inline]] inline StreamVec3 ReadVector7079C0(CInputStream& in) {
    StreamVec3 v;
    ReadVec3(&v, in);
    return v;
}

void ReadProperties7079C0(Properties7079C0* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71007079C0");  // 0x71007079C0

// 0x71007079C0
[[gnu::cold]] void ReadProperties7079C0(Properties7079C0* props, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();  // count 2000
        switch (tag) {
        case 0xADECDADB:
            ReadFloat(&props->mUnk24, in, scope);  // count 500000000
            break;
        case 0x6906B188:
            ReadBool(&props->mUnk28, in, scope);  // count 31250000
            break;
        case 0xFA599F99:
            ReadFloat(&props->mUnk20, in, scope);  // count 93750000
            break;
        case 0x7B2A89D1:
            props->mUnk14 = ReadVector7079C0(in);  // count 375000000
            break;
        case 0x77A7E5FB:
            props->mUnk08 = ReadVector7079C0(in);  // count 500000000
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
