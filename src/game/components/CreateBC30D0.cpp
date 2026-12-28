// The physics of a being that the AI moves (type 02c9d30b, kTypePhysics in game/AiEntity.h). Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kAiPhysicsVtable[] __asm__("g_71017C7F60");  // 0x71017C7F60
void OnSignal() __asm__("Fn_7100BEDBEC");                    // 0x7100BEDBEC

struct AiPhysicsProps {
    u8 _00[0x14];
    f32 mAngle;  // 0x14
    u8 _18[0x1A - 0x18];
    u8 mUnk1A;  // 0x1A
};

struct alignas(64) AiPhysics : Component {
    [[gnu::always_inline]] AiPhysics(ComponentCreateDesc* desc)
        : Component(desc, kAiPhysicsVtable),
          mListener(this, OnSignal),
          mAngle(Props<AiPhysicsProps>()->mAngle * kRadiansPerDegree),
          mUnk116(Props<AiPhysicsProps>()->mUnk1A) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;                                                                     // 0x040
    u64 mUnk80 = 0;                                                                                  // 0x080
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
    u32 mUnk11C[37] = {};       // 0x11C
};
SIZE_ASSERT(AiPhysics, 0x1C0);

AiPhysics* CreateAiPhysics(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC30D0P19ComponentCreateDesc");

// 0x7100BC30D0
AiPhysics* CreateAiPhysics(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(AiPhysics))) AiPhysics(desc);  // count 100000 // inline ComponentAlloc
}
