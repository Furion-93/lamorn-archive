// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props76CC8C {
    u8 _00[0x8];
    f32 mInitialValue;  // 0x08
    bool mSendOnStart;  // 0x0C
    bool mStartUnset;   // 0x0D
};

void ReadProps76CC8C(Props76CC8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076CC8C");

// 0x710076CC8C
void ReadProps76CC8C(Props76CC8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x34221C6D:  // FloatValue.InitialValue
            ReadFloat(&p->mInitialValue, in, scope);  // count 333
            break;  // count 333
        case 0xD5403A32:  // FloatValue.StartUnset
            ReadBool(&p->mStartUnset, in, scope);  // count 111
            break;  // count 111
        case 0xF96C80C6:  // FloatValue.SendOnStart
            ReadBool(&p->mSendOnStart, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
