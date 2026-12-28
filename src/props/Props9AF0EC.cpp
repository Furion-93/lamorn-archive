// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMapped79C590(CInputStream& in) __asm__("Fn_710079C590");
// appends the entries of a counted list property (shape AppendCount)
void AppendList924830(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_7100924830");

struct Props9AF0EC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x20];    // 0x18, list
    u32 mUnk38;         // 0x38

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AF0EC");  // 0x71009AF0EC
};

// 0x71009AF0EC
void Props9AF0EC::Load(CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xBA1FB527:
                mUnk38 = ReadMapped79C590(in);  // count 5
                break;
            case 0xB8D38580:
                {
                    StreamVec3 value;
                    ReadVec3(&value, in);  // count 2
                    mUnk08.CopyFrom(value);  // count 2
                }
                break;
            case 0x6287036A:
                AppendList924830(mUnk18, &in, &scope);
                break;
            default:
                in.Skip(size);  // cold
                break;
            }
        } while (--n != 0);
    }
}
