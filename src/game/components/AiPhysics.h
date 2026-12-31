#pragma once
// The physics of a being that the AI moves (kTypePhysics). Names are guesses.
#include "game/ComponentParts.h"

struct alignas(64) AiPhysics : Component {
    explicit AiPhysics(ComponentCreateDesc* desc);
    ~AiPhysics() __asm__("Fn_7100BEDF9C");  // 0x7100BEDF9C

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;                                                                     // 0x040
    ComponentUnique mObject = {nullptr};                                                             // 0x080
    u32 mUnk88[6] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x088
    u8 _0A0[0xAC - 0xA0];
    bool mUnkAC = false;  // 0x0AC
    u8 _0AD[0xB0 - 0xAD];
    u64 mUnkB0[9] = {};      // 0x0B0
    f32 mAngle;              // 0x0F8
    f32 mScale;              // 0x0FC, with mHasScale
    bool mHasScale = false;  // 0x100
    u8 _101[0x104 - 0x101];
    u32 mUnk104;              // 0x104, probably with mHasUnk104
    bool mHasUnk104 = false;  // 0x108
    u8 _109[0x10C - 0x109];
    u32 mUnk10C[2] = {};   // 0x10C
    bool mUnk114 = false;  // 0x114
    bool mUnk115 = true;   // 0x115
    u8 mUnk116;            // 0x116
    u8 _117;
    u32 mUnk118 = kNullHandle;  // 0x118
    u32 mUnk11C[17] = {};       // 0x11C
    PodArray mArrays[5];        // 0x160
};
SIZE_ASSERT(AiPhysics, 0x1C0);
