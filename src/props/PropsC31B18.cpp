// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC31B18 {
    u8 _00[0x8];
    StreamGuid mCounterId;  // 0x08

    void Load(CInputStream& in);  // 0x7100C31B18
};

// 0x7100C31B18
void PropsC31B18::Load(CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRareSelect(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF2CCF18B:  // f05bc9c3.CounterId
            {
                alignas(8) StreamGuid value;
                ReadGuid(&value, &in);
                CopyByWord(&mCounterId, value);  // count 100000
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
