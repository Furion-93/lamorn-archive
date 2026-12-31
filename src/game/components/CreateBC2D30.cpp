// Makes a MoveState (MoveState.h). Names are guesses.
#include "MoveState.h"

extern const u8 kMoveStateVtable[] __asm__("g_71017CC498");  // 0x71017CC498
void OnSignal() __asm__("Fn_7100F77810");                  // 0x7100F77810
void OnSignal2() __asm__("Fn_7100C0AD20");                 // 0x7100C0AD20

struct MoveStateProps {
    u8 _00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    u8 _14[0x1C - 0x14];
    u8 mUnk1C;  // 0x1C
};

[[gnu::always_inline]] inline MoveState::MoveState(ComponentCreateDesc* desc)
    : Component(desc, kMoveStateVtable),
      mListener(this, OnSignal),
      mListener2(this, OnSignal2),
      mState(Props<MoveStateProps>()->mUnk08),
      mUnkDC(mState),
      mUnk104(Props<MoveStateProps>()->mUnk0C),
      mUnk108(Props<MoveStateProps>()->mUnk10),
      mUnk1C0(Props<MoveStateProps>()->mUnk1C) {}

MoveState* CreateMoveState(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC2D30P19ComponentCreateDesc");

// 0x7100BC2D30
MoveState* CreateMoveState(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(MoveState))) MoveState(desc);  // count 100000 // inline ComponentAlloc
}
