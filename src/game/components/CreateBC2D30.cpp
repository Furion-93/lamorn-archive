// The component that knows how a character moves (kTypeMoveState): stands, falls, flies, ... Names are guesses.
#include "game/ComponentParts.h"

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

struct alignas(64) MoveState : Component {
    [[gnu::always_inline]] MoveState(ComponentCreateDesc* desc)
        : Component(desc, kMoveStateVtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal2),
          mUnkD8(Props<MoveStateProps>()->mUnk08),
          mUnkDC(mUnkD8),
          mUnk104(Props<MoveStateProps>()->mUnk0C),
          mUnk108(Props<MoveStateProps>()->mUnk10),
          mUnk1C0(Props<MoveStateProps>()->mUnk1C) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;                                           // 0x040
    ComponentListener mListener2;                                          // 0x080
    u64 mUnkC0 = 0;                                                        // 0x0C0
    u32 mUnkC8[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0x0C8
    u32 mUnkD8;                                                            // 0x0D8
    u32 mUnkDC;                                                            // 0x0DC
    u64 mUnkE0[4] = {};                                                    // 0x0E0
    u32 mUnk100 = kNullHandle;                                             // 0x100
    u32 mUnk104;                                                           // 0x104
    u32 mUnk108;                                                           // 0x108
    u8 _10C[0x118 - 0x10C];
    bool mUnk118 = false;  // 0x118
    u8 _119[0x120 - 0x119];
    u64 mUnk120[7] = {};             // 0x120
    ComponentTransform mTransform;   // 0x158
    ComponentTransform mTransform2;  // 0x188
    u8 _1B8[0x1BC - 0x1B8];
    bool mUnk1BC = false;  // 0x1BC
    u8 _1BD[0x1C0 - 0x1BD];
    u8 mUnk1C0;            // 0x1C0
    bool mUnk1C1 = false;  // 0x1C1
};
SIZE_ASSERT(MoveState, 0x200);

MoveState* CreateMoveState(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC2D30P19ComponentCreateDesc");

// 0x7100BC2D30
MoveState* CreateMoveState(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(MoveState))) MoveState(desc);  // count 100000 // inline ComponentAlloc
}
