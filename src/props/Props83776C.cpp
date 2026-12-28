// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Blob16 {
    u64 mA, mB;
};

struct Props83776C {
    u8 _00[0x8];
    Blob16 mUnk08;  // 0x08
    bool mUnk18;    // 0x18
};

void ReadProps83776C(Props83776C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710083776C");

// 0x710083776C
[[gnu::cold]] void ReadProps83776C(Props83776C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x33533254:  // cold
            {
                Blob16 tmp;
                ReadAssetId((StreamGuid*)&tmp, in);
                p->mUnk08.mA = tmp.mA;
                p->mUnk08.mB = tmp.mB;
            }
            break;  // cold
        case 0xB9DA872A:  // cold
            ReadBool(&p->mUnk18, in, scope);  // cold
            break;  // cold
        default:  // cold
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
