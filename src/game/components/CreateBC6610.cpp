// Makes a DistanceThresholdTrigger (DistanceThresholdTrigger.h). Names are guesses.
#include "DistanceThresholdTrigger.h"

extern const u8 kDistanceThresholdTriggerVtable[] __asm__("g_71017C33B8");  // 0x71017C33B8
void OnSignal() __asm__("Fn_71001A5FE0");                                   // 0x71001A5FE0

struct DistanceThresholdTriggerProps {
    u8 _00[0x24];
    bool mIsEnabled;  // 0x24
};

inline DistanceThresholdTrigger::DistanceThresholdTrigger(ComponentCreateDesc* desc)
    : Component(desc, kDistanceThresholdTriggerVtable),
      mListener(this, OnSignal),
      mUnk80(mHandle) {}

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
