// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadMapped79C590(CInputStream& in) __asm__("Fn_710079C590");
// appends the entries of a counted list property (shape AppendCount)
void AppendList924830(void* list, CInputStream* in, const LooseDataScope* scope) __asm__("Fn_7100924830");

struct Props92472C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x20];    // 0x18, list
    u32 mUnk38;         // 0x38

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710092472C");  // 0x710092472C
};

// 0x710092472C
[[gnu::cold]] void Props92472C::Load(CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0xBBFFC01B:
                AppendList924830(mUnk18, &in, &scope);
                break;
            case 0x6DFC83C5:
                {
                    StreamVec3 value;
                    ReadVec3(&value, in);
                    mUnk08.CopyFrom(value);
                }
                break;
            case 0xA079A9BC:
                mUnk38 = ReadMapped79C590(in);  // count 500
                break;
            default:
                in.Skip(size);  // count 5
                break;
            }
        } while (--n != 0);
    }
}
