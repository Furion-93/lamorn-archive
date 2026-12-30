// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

struct PropsCA1B80 {
    StreamGuid mUnk00;  // 0x00
    bool mUnk10;        // 0x10
    bool mUnk11;        // 0x11

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100CA1B80
};

// 0x7100CA1B80
[[gnu::cold]] void PropsCA1B80::Load(CInputStream& in, const LooseDataScope& scope) {  // hot
    u32 n = ReadCountRare(in);  // count 1999
    if (n != 0) {  // count 2999
#pragma nounroll  // count 1999
        do {  // count 2999
            u32 id = ReadLongRareLast(in);
            u16 size = ReadShortRare(in);
            asm volatile("" : : "r"(id));
            asm("" : "+r"(id));
            asm volatile("" : "+r"(id));
            asm volatile("" : : "r"(id));
            switch (id) {
            asm volatile("" : "+r"(id));  // count 100
            case 0xBE31CAF2:
                {
                    alignas(8) StreamGuid value;
                    ReadGuid(&value, &in);  // count 1000000
                    CopyByWord(&mUnk00, value);  // count 1000000
                }
                break;
            case 0x23FC48AA:
                mUnk11 = ReadBoolRare(in);  // count 3367
                break;
            case 0xD87003EA:
                ReadBool(&mUnk10, in, scope);  // count 2020
                break;
            default:
                in.Skip(size);  // count 999
                break;
            }
        } while (--n != 0);  // count 2999
    }
}  // count 999
