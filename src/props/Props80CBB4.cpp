// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props80CBB4 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    StreamVec3 mUnk20;  // 0x20

    void Load(CInputStream& in) __asm__("Fn_710080CBB4");  // 0x710080CBB4
};

// 0x710080CBB4
[[gnu::cold]] void Props80CBB4::Load(CInputStream& in) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x92D7E8A4:
                {
                    StreamVec3 value;
                    ReadVec3(&value, in);
                    mUnk08.CopyFrom(value);
                }
                break;
            case 0xC293D0D6:
                {
                    StreamVec3 value;
                    ReadVec3(&value, in);
                    mUnk20.CopyFrom(value);
                }
                break;
            case 0x87096845:
                {
                    StreamVec3 value;
                    ReadVec3(&value, in);  // count 1
                    mUnk14.CopyFrom(value);  // count 1
                }
                break;
            default:
                in.Skip(size);  // cold
                break;
            }
        } while (--n != 0);
    }
}
