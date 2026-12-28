// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps563678(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100563678");

struct Props563554 {
    u8 mProps00[0xC8];   // 0x00
    u8 mPropsC8[0xC8];   // 0xC8
    u8 mProps190[0xC8];  // 0x190
    u32 mUnk258;         // 0x258
    u32 mUnk25C;         // 0x25C
};

void ReadProps563554(Props563554* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100563554
void ReadProps563554(Props563554* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0B991AF7:
            ReadProps563678(&p->mPropsC8, in, scope);
            break;
        case 0x0216D31F:
            ReadProps563678(&p->mProps190, in, scope);
            break;
        case 0x9508E1B0:
            ReadProps563678(&p->mProps00, in, scope);
            break;
        case 0x42DA7345:
            ReadLongValue(&p->mUnk25C, in, scope);  // count 1
            break;  // count 1
        case 0x1CB8F8BE:
            ReadLongValue(&p->mUnk258, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
