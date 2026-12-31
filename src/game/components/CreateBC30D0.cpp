// Makes an AiPhysics (AiPhysics.h). Names are guesses.
#include "AiPhysics.h"
#include "math/Numbers.h"

extern const u8 kAiPhysicsVtable[] __asm__("g_71017C7F60");  // 0x71017C7F60
void OnSignal() __asm__("Fn_7100BEDBEC");                    // 0x7100BEDBEC

struct AiPhysicsProps {
    u8 _00[0x14];
    f32 mAngle;  // 0x14
    u8 _18[0x1A - 0x18];
    u8 mUnk1A;  // 0x1A
};

[[gnu::always_inline]] inline AiPhysics::AiPhysics(ComponentCreateDesc* desc)
    : Component(desc, kAiPhysicsVtable),
      mListener(this, OnSignal),
      mAngle(Props<AiPhysicsProps>()->mAngle * kRadiansPerDegree),
      mUnk116(Props<AiPhysicsProps>()->mUnk1A) {}

AiPhysics* CreateAiPhysics(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC30D0P19ComponentCreateDesc");

// 0x7100BC30D0
AiPhysics* CreateAiPhysics(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(AiPhysics))) AiPhysics(desc);  // count 100000 // inline ComponentAlloc
}
