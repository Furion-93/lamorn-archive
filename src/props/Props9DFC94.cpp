// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Props9DFC94 {
    u8 _00[0x8];
    f32 mUnk08;      // 0x08
    f32 mUnk0C;      // 0x0C
    f32 mUnk10;      // 0x10
    f32 mUnk14;      // 0x14
    f32 mNearPlane;  // 0x18
    f32 mFarPlane;   // 0x1C
    bool mUnk20;     // 0x20

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DFC94");  // 0x71009DFC94
};

// 0x71009DFC94
[[gnu::cold]] void Props9DFC94::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2006
        u16 size = in.ReadShort();  // count 2006
        switch (id) {  // count 2006
        case 0xCD820DA1:  // HudViewTransform.NearPlane
            ReadFloat(&mNearPlane, in, scope);
            break;
        case 0x9AC29A68:
            ReadFloat(&mUnk14, in, scope);  // count 1
            break;  // count 1
        case 0xF9300D39:
            ReadBool(&mUnk20, in, scope);  // count 1
            break;  // count 1
        case 0x0134186A:
            ReadFloat(&mUnk10, in, scope);  // count 1
            break;  // count 1
        case 0x0F50AC59:
            ReadFloat(&mUnk0C, in, scope);  // count 1
            break;  // count 1
        case 0x2C03FB9E:
            ReadFloat(&mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0x842BB07E:  // HudViewTransform.FarPlane
            ReadFloat(&mFarPlane, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
