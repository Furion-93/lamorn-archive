// The RowLogic component (kTypeRowLogic): keeps the parts of a row of a menu in place. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kRowLogicVtable[] __asm__("g_71017D7D00");   // 0x71017D7D00
extern const u8 kCallQueueVtable[] __asm__("g_71017D7DC8");  // 0x71017D7DC8
void OnSignal() __asm__("Fn_7100086F28");                    // 0x7100086F28
void OnSignal2() __asm__("Fn_7100C3A3F0");                   // 0x7100C3A3F0
void OnSignal3() __asm__("Fn_7100C3A478");                   // 0x7100C3A478
void OnSignal4() __asm__("Fn_7100FEDD48");                   // 0x7100FEDD48

struct alignas(64) RowLogic : Component {
    [[gnu::always_inline]] RowLogic(ComponentCreateDesc* desc)
        : Component(desc, kRowLogicVtable),
          mListener(this, OnSignal),
          mListener2(this, OnSignal),
          mListener3(this, OnSignal2),
          mListener4(this, OnSignal3),
          mCalls(kCallQueueVtable),
          mListener5(this, OnSignal4) {}

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;   // 0x040
    ComponentListener mListener2;  // 0x080
    ComponentListener mListener3;  // 0x0C0
    u64 mUnk100[3] = {};           // 0x100
    u8 _118[0x140 - 0x118];
    ComponentListener mListener4;    // 0x140
    u32 mUnk180 = kNullHandle;       // 0x180
    ComponentTransform mTransform;   // 0x184
    ComponentTransform mTransform2;  // 0x1B4
    ComponentTransform mTransform3;  // 0x1E4
    ComponentTransform mTransform4;  // 0x214
    ComponentTransform mTransform5;  // 0x244
    u32 mUnk274[4] = {};             // 0x274
    u8 _284[0x288 - 0x284];
    u64 mUnk288[2] = {};        // 0x288
    u32 mUnk298 = kNullHandle;  // 0x298
    u8 _29C[0x2A0 - 0x29C];
    u64 mUnk2A0[2] = {};                     // 0x2A0
    ComponentTrackedArray<ComponentInlineArray<0x10, 8>> mUnk2B0;  // 0x2B0
    u64 mUnk2E8[4] = {};                     // 0x2E8
    ComponentCallQueue mCalls;               // 0x340
    ComponentListener mListener5;            // 0x440
    f32 mValue = 0.0f;                       // 0x480
};
SIZE_ASSERT(RowLogic, 0x4C0);

RowLogic* CreateRowLogic(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBD080P19ComponentCreateDesc");

// 0x7100BBD080
RowLogic* CreateRowLogic(ComponentCreateDesc* desc) {  // hot 1
    return new (ComponentAlloc(desc->arena, sizeof(RowLogic))) RowLogic(desc);  // count 100000 // inline ComponentAlloc
}
