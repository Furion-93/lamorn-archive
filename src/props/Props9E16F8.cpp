// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 ReadEnum9E17E0(CInputStream& in) __asm__("Fn_71009E17E0");
void Fn_71009E1820(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009E1820");
void Fn_71009E19D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009E19D0");

struct Props9E16F8 {
    u8 _00[0x8];
    u8 mRectangle[0x10];  // 0x08
    u8 mCircle[0x10];     // 0x18
    u32 mShape;           // 0x28
};

void ReadProps9E16F8(Props9E16F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009E16F8");

// 0x71009E16F8
void ReadProps9E16F8(Props9E16F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 16
        u16 size = in.ReadShort();  // count 16
        switch (id) {  // count 16
        case 0xB839EEB4:  // MenuItemArea.Rectangle
            Fn_71009E1820(&p->mRectangle, in, scope);  // count 1
            break;  // count 1
        case 0x240593E5:  // MenuItemArea.Shape
            p->mShape = ReadEnum9E17E0(in);  // count 333
            break;  // count 333
        case 0x2FA35EA5:  // MenuItemArea.Circle
            Fn_71009E19D0(&p->mCircle, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
