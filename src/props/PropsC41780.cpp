// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsC41780 {
    u8 _00[0x8];
    bool mFireOnce;            // 0x08
    bool mQueueWhileInactive;  // 0x09

    void Load(CInputStream& in);  // 0x7100C41780
};

// 0x7100C41780
void PropsC41780::Load(CInputStream& in) {
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = in.ReadLongInline();  // inline ReadLongInline
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xF59484E6:  // Relay.FireOnce
            mFireOnce = in.ReadBoolInline();  // inline ReadBoolInline
            break;
        case 0x49D81978:  // Relay.QueueWhileInactive
            ReadBool(&mQueueWhileInactive, &in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
