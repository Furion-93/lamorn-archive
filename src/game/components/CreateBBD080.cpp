// The RowLogic component (type 10ea9ec8): keeps the parts of a row of a menu in place. Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kRowLogicVtable[] __asm__("g_71017D7D00");   // 0x71017D7D00
extern const u8 kCallQueueVtable[] __asm__("g_71017D7DC8");  // 0x71017D7DC8
void OnSignal() __asm__("Fn_7100086F28");                    // 0x7100086F28
void OnSignal2() __asm__("Fn_7100C3A3F0");                   // 0x7100C3A3F0
void OnSignal3() __asm__("Fn_7100C3A478");                   // 0x7100C3A478
void OnSignal4() __asm__("Fn_7100FEDD48");                   // 0x7100FEDD48

struct alignas(64) RowLogic : Component {
    explicit RowLogic(ComponentCreateDesc* desc)
        : Component(desc),
          mListener(this, OnSignal),
          mListener2(this, OnSignal),
          mListener3(this, OnSignal2),
          mListener4(this, OnSignal3),
          mCalls(kCallQueueVtable),
          mListener5(this, OnSignal4) {
        vtable = kRowLogicVtable;
    }

    u8 _038[0x40 - 0x38];
    ComponentListener mListener;   // 0x040
    ComponentListener mListener2;  // 0x080
    ComponentListener mListener3;  // 0x0C0
    u64 mUnk100[3] = {};           // 0x100
    u8 _118[0x140 - 0x118];
    ComponentListener mListener4;       // 0x140
    u32 mUnk180 = kNoHandle;            // 0x180
    ComponentTransform mTransforms[5];  // 0x184
    u32 mUnk274[4] = {};                // 0x274
    u8 _284[0x288 - 0x284];
    u64 mUnk288[2] = {};      // 0x288
    u32 mUnk298 = kNoHandle;  // 0x298
    u8 _29C[0x2A0 - 0x29C];
    u64 mUnk2A0[2] = {};   // 0x2A0
    u32 mUnk2B0 = 0;       // 0x2B0
    bool mUnk2B4 = false;  // 0x2B4
    u8 _2B5[0x2B8 - 0x2B5];
    ComponentInlineArray<0x10, 8> mUnk2B8;  // 0x2B8
    u64 mUnk2E8[4] = {};                    // 0x2E8
    u8 _308[0x340 - 0x308];
    ComponentCallQueue mCalls;  // 0x340
    u8 _408[0x440 - 0x408];
    ComponentListener mListener5;  // 0x440
    f32 mValue = 0.0f;             // 0x480
};
SIZE_ASSERT(RowLogic, 0x4C0);

RowLogic* CreateRowLogic(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBBD080P19ComponentCreateDesc");

// 0x7100BBD080
RowLogic* CreateRowLogic(ComponentCreateDesc* desc) {
    return new (ComponentAlloc(desc->arena, sizeof(RowLogic))) RowLogic(desc);
}
