// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props76DCEC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    bool mUnk14;        // 0x14

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076DCEC");  // 0x710076DCEC
};

// 0x710076DCEC
[[gnu::cold]] void Props76DCEC::Load(CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xA999806E:
            {
                StreamVec3 value;
                ReadVec3(&value, in);
                mUnk08.CopyFrom(value);  // count 300000000
            }
            break;
        case 0xDAC18E54:
            ReadBool(&mUnk14, in, scope);  // count 25000000
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    } while (--n != 0);
}
