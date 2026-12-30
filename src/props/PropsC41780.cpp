// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC41780 {
    u8 _00[0x8];
    bool mFireOnce;            // 0x08
    bool mQueueWhileInactive;  // 0x09

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C41780
};

// 0x7100C41780
[[gnu::cold]] void PropsC41780::Load(CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0xF59484E6:  // Relay.FireOnce
            mFireOnce = ReadBoolRare(in);  // count 500000000
            break;
        case 0x49D81978:  // Relay.QueueWhileInactive
            ReadBool(&mQueueWhileInactive, in, scope);  // count 80000000
            break;
        default:
            in.Skip(size);  // count 625000
            break;
        }
    }
}
