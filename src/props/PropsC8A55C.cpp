// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct StreamGuid {
    u32 data1;
    u16 data2;
    u16 data3;
    u8 data4[8];
};
void ReadGuid(StreamGuid* out, CInputStream* in) __asm__("Fn_7100144F8C");

struct PropsC8A55C {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    bool mUnk18;  // 0x18
    bool mUnk19;  // 0x19
    bool mUnk1A;  // 0x1A
    bool mUnk1B;  // 0x1B

    void Load(CInputStream& in);  // 0x7100C8A55C
};

// 0x7100C8A55C
void PropsC8A55C::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xE39BE7F4:
            mUnk1A = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0xEBB4669C:
            {
                StreamGuid value;
                ReadGuid(&value, &in);
                mUnk08 = value;
            }
            break;
        case 0x0F35AB87:
            mUnk18 = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x20F56575:
            ReadBool(&mUnk19, &in);
            break;
        case 0x60784323:
            ReadBool(&mUnk1B, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
