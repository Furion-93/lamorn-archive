// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
u32 ReadMapped956E60(CInputStream& in) __asm__("Fn_7100956E60");

struct Props956D28 {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
    bool mUnk0E;  // 0x0E
    bool mUnk0F;  // 0x0F
    bool mUnk10;  // 0x10

    void Load(CInputStream& in) __asm__("Fn_7100956D28");  // 0x7100956D28
};

// 0x7100956D28
void Props956D28::Load(CInputStream& in) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xBE44AEFF:
            ReadBool(&mUnk0F, &in);
            break;
        case 0xAA2DA8E1:
            ReadBool(&mUnk0C, &in);
            break;
        case 0xC50E4F4D:
            mUnk08 = ReadMapped956E60(in);
            break;
        case 0x345BC6AA:
            ReadBool(&mUnk0E, &in);
            break;
        case 0x569F5020:
            ReadBool(&mUnk10, &in);
            break;
        case 0xCBEACA46:
            ReadBool(&mUnk0D, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
