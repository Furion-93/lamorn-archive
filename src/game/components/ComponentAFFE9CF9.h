#pragma once
// A component of type 0xAFFE9CF9, with a box that still holds nothing. Names are guesses.
#include "game/ComponentParts.h"

// where a part is, with its size
struct ComponentPlacement {
    ComponentTransform mTransform;      // 0x00
    Vec3 mScale = kComponentUnitScale;  // 0x30
    f32 mUnk3C[3] = {};                 // 0x3C
};

struct alignas(64) ComponentAFFE9CF9 : Component {
    explicit ComponentAFFE9CF9(ComponentCreateDesc* desc);
    ~ComponentAFFE9CF9() __asm__("Fn_7100BF0EB0");  // 0x7100BF0EB0

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;       // 0x040
    ComponentListener mListener2;      // 0x080
    ComponentListener mListener3;      // 0x0C0
    ComponentUnique mObjects[3] = {};  // 0x100
    ComponentPlacement mPlacement;     // 0x118
    Box mBox = kEmptyBox;              // 0x160
    f32 mUnk178 = 1.0f;                // 0x178
    u8 _17C[0x18C - 0x17C];
    bool mUnk18C = false;  // 0x18C
    u8 _18D[0x194 - 0x18D];
    bool mUnk194 = false;  // 0x194
    u8 _195[0x198 - 0x195];
    bool mUnk198 = false;  // 0x198
    u8 _199[0x19C - 0x199];
    u32 mUnk19C = kNullHandle;  // 0x19C
    f32 mUnk1A0 = 1.0f;         // 0x1A0
    f32 mUnk1A4;                // 0x1A4
    f32 mUnk1A8;                // 0x1A8
    bool mUnk1AC = false;       // 0x1AC
    bool mUnk1AD = false;       // 0x1AD
};
SIZE_ASSERT(ComponentAFFE9CF9, 0x1C0);
