// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct PropsA07A78 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    f32 mUnk20;  // 0x20
    f32 mUnk24;  // 0x24
    f32 mUnk28;  // 0x28
    f32 mUnk2C;  // 0x2C
    bool mUnk30;  // 0x30

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A07A78");  // 0x7100A07A78
};

// 0x7100A07A78
void PropsA07A78::Load(CInputStream& in, const LooseDataScope& scope) {
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x150898DD:
            ReadProperty(&mUnk24, in, scope);
            break;
        case 0x0F6917A2:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0x831A2B45:
            ReadProperty(&mUnk08, in, scope);
            break;
        case 0x998AF539:
            ReadProperty(&mUnk1C, in, scope);
            break;
        case 0x9EB80930:
            ReadProperty(&mUnk10, in, scope);
            break;
        case 0x0432082E:
            ReadBool(&mUnk30, &in);
            break;
        case 0xCEB83BDF:
            ReadProperty(&mUnk2C, in, scope);
            break;
        case 0x1EEE04DF:
            ReadProperty(&mUnk20, in, scope);
            break;
        case 0x1EB7DE27:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0x510665DB:
            ReadProperty(&mUnk0C, in, scope);
            break;
        case 0x62949475:
            ReadProperty(&mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
