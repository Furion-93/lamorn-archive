// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsC8A55C {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    bool mUnk18;        // 0x18
    bool mUnk19;        // 0x19
    bool mUnk1A;        // 0x1A
    bool mUnk1B;        // 0x1B

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C8A55C
};

// 0x7100C8A55C
[[gnu::cold]] void PropsC8A55C::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll  // count 1000000
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);  // count 100000000
        switch (id) {
        case 0xEBB4669C:
            {
                alignas(8) StreamGuid value;
                ReadGuid(&value, &in);  // count 182194616
                CopyByWord(&mUnk08, value);  // count 182194616
            }
            break;
        case 0x20F56575:
            ReadBool(&mUnk19, in, scope);  // count 4554865
            break;
        case 0x60784323:
            ReadBool(&mUnk1B, in, scope);  // count 1449275
            break;
        case 0xE39BE7F4:
            mUnk1A = ReadBoolRare(in);  // count 182194616
            break;
        case 0x0F35AB87:
            mUnk18 = ReadBoolRare2(in);  // count 300000000
            break;
        default:
            in.Skip(size);  // count 2070393
            break;
        }
    }
}  // count 100000000
