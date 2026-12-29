// The DistanceThresholdTrigger component (type 0x46033F8D): fires when the distance of two entities passes a limit.
// Names are guesses.
#include "game/ComponentParts.h"

extern const u8 kDistanceThresholdTriggerVtable[] __asm__("g_71017C33B8");  // 0x71017C33B8
void OnSignal() __asm__("Fn_71001A5FE0");                                   // 0x71001A5FE0

struct DistanceThresholdTriggerProps {
    u8 _00[0x24];
    bool mIsEnabled;  // 0x24
};

struct alignas(64) DistanceThresholdTrigger : Component {
    explicit DistanceThresholdTrigger(ComponentCreateDesc* desc)
        : Component(desc, kDistanceThresholdTriggerVtable),
          mListener(this, OnSignal),
          mUnk80(id) {}

    u8 _38[0x40 - 0x38];
    ComponentListener mListener;  // 0x40
    u32 mUnk80;                   // 0x80
    u8 _84[0xB4 - 0x84];
    bool mUnkB4 = false;  // 0xB4
    u8 _B5[0xB8 - 0xB5];
    u64 mUnkB8[4] = {};                                                       // 0xB8
    u32 mEntities[4] = {kNullHandle, kNullHandle, kNullHandle, kNullHandle};  // 0xD8, the first two: what is measured
    f32 mDistanceSquared = 0.0f;                                              // 0xE8, the last one
    bool mUnkEC = false;                                                      // 0xEC
    u8 _ED[0xF0 - 0xED];
    u64 mUnkF0[2] = {};  // 0xF0
};
SIZE_ASSERT(DistanceThresholdTrigger, 0x100);

DistanceThresholdTrigger* CreateDistanceThresholdTrigger(ComponentCreateDesc* desc)
    __asm__("_Z21CreateComponentBC6610P19ComponentCreateDesc");

// 0x7100BC6610
DistanceThresholdTrigger* CreateDistanceThresholdTrigger(ComponentCreateDesc* desc) {
    void* where = ComponentAlloc(desc->arena, sizeof(DistanceThresholdTrigger));
    bool flag = desc->flag;
    bool enabled = GetProps<DistanceThresholdTriggerProps>(desc)->mIsEnabled;
    desc->flag = flag && enabled;
    return new (where) DistanceThresholdTrigger(desc);
}
