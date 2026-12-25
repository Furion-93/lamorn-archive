// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadAssetId(StreamGuid* out, CInputStream* in) __asm__("Fn_710018F598");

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
void PropsA77B6C::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x83F6B649:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk48 = value;
            }
            break;
        case 0x84847B83:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk58 = value;
            }
            break;
        case 0xAE619ED5:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk38 = value;
            }
            break;
        case 0xB7B420F8:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk18 = value;
            }
            break;
        case 0xFCED3844:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk28 = value;
            }
            break;
        case 0x17732953:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk08 = value;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
