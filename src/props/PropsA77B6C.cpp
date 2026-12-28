// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA77B6C {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    StreamGuid mUnk18;  // 0x18
    StreamGuid mUnk28;  // 0x28
    StreamGuid mUnk38;  // 0x38
    StreamGuid mUnk48;  // 0x48
    StreamGuid mUnk58;  // 0x58

    void Load(CInputStream& in) __asm__("Fn_7100A77B6C");  // 0x7100A77B6C
};

// 0x7100A77B6C
[[gnu::cold]] void PropsA77B6C::Load(CInputStream& in) {
    u32 n = ReadShortWide(in);
    if (n == 0)
        return;
#pragma nounroll
    do {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x83F6B649:
            {
                StreamGuid value;
                ReadAssetId(&value, in);  // count 100
                CopyByWord(&mUnk48, value);  // count 100
            }
            break;
        case 0x84847B83:
            {
                StreamGuid value;
                ReadAssetId(&value, in);  // count 100
                CopyByWord(&mUnk58, value);  // count 100
            }
            break;
        case 0xAE619ED5:
            {
                StreamGuid value;
                ReadAssetId(&value, in);  // count 100
                CopyByWord(&mUnk38, value);  // count 100
            }
            break;
        case 0xFCED3844:
            {
                StreamGuid value;
                ReadAssetId(&value, in);  // count 100
                CopyByWord(&mUnk28, value);  // count 100
            }
            break;
        case 0xB7B420F8:
            {
                StreamGuid value;
                ReadAssetId(&value, in);  // count 100
                CopyByWord(&mUnk18, value);  // count 100
            }
            break;
        case 0x17732953:
            {
                StreamGuid value;
                ReadAssetId(&value, in);  // count 100
                CopyByWord(&mUnk08, value);  // count 100
            }
            break;
        default:
            in.Skip(size);  // cold
            break;
        }
    } while (--n != 0);
}
