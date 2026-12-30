// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsC42CAC {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    f32 mUnk18;         // 0x18
    f32 mUnk1C;         // 0x1C
    bool mUnk20;        // 0x20

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C42CAC
};

// 0x7100C42CAC
[[gnu::cold]] void PropsC42CAC::Load(CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortRare(in);
    if (0 == n) {} else {
#pragma nounroll  // count 1
        do {  // count 1
            u32 id = ReadLongRareLast(in);  // cold
            u16 size = ReadShortRare(in);  // cold
            switch (id) {  // cold
            case 0x30A4D63D:
                {
                    StreamGuid value;
                    ReadGuid(&value, &in);  // count 300000000
                    CopyByWord(&mUnk08, value);  // count 300000000
                }
                break;
            case 0x47CADFE3:
                ReadFloat(&mUnk18, in, scope);  // count 324715
                break;
            case 0xC6A02E2C:
                ReadFloat(&mUnk1C, in, scope);  // count 33591
                break;
            case 0xE446CDB5:
                ReadBool(&mUnk20, in, scope);  // count 20528
                break;
            default:
                in.Skip(size);  // count 10999
                break;
            }
        } while (--n != 0);  // count 900
    }
}
