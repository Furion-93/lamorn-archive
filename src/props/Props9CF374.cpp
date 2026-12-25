// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");
void ReadAssetId(StreamGuid* out, CInputStream* in) __asm__("Fn_710018F598");

struct Props9CF374 {
    StreamGuid mUnk00;  // 0x00
    StreamGuid mUnk10;  // 0x10
    StreamGuid mUnk20;  // 0x20
    StreamGuid mUnk30;  // 0x30
    StreamGuid mUnk40;  // 0x40
    StreamGuid mUnk50;  // 0x50
    StreamGuid mUnk60;  // 0x60
    StreamGuid mUnk70;  // 0x70
    StreamGuid mUnk80;  // 0x80
    StreamGuid mUnk90;  // 0x90

    void Load(CInputStream& in);  // 0x71009CF374
};

// 0x71009CF374
void Props9CF374::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x86306ADF:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk80 = value;
            }
            break;
        case 0x97179FA1:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk90 = value;
            }
            break;
        case 0x9B338A8D:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk60 = value;
            }
            break;
        case 0x9A385B03:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk30 = value;
            }
            break;
        case 0x9D26F20F:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk50 = value;
            }
            break;
        case 0xF9AABEBC:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk70 = value;
            }
            break;
        case 0xC2B39146:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk10 = value;
            }
            break;
        case 0x198520F9:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk40 = value;
            }
            break;
        case 0x14022055:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk20 = value;
            }
            break;
        case 0xFA6742A3:
            {
                StreamGuid value;
                ReadAssetId(&value, &in);
                mUnk00 = value;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
