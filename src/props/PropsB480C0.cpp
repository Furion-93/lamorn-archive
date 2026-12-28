// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayB48250(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B48250");

struct PropsB480C0 {
    StreamString mString00;  // 0x00
    StreamString mString18;  // 0x18
    u8 mArray30[0x20];       // 0x30
    f32 mUnk50;              // 0x50
    f32 mUnk54;              // 0x54
    u32 mUnk58;              // 0x58
    bool mUnk5C;             // 0x5C
};

void ReadPropsB480C0(PropsB480C0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B480C0");

// 0x7100B480C0
[[gnu::cold]] void ReadPropsB480C0(PropsB480C0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xC1EF2955:
            ReadLongValue(&p->mUnk58, in, scope);  // count 250
            break;  // count 250
        case 0xC08C537B:
            ReadString(&p->mString00, in, scope);
            break;
        case 0x25B3DC37:
            ReadBool(&p->mUnk5C, in, scope);  // count 250
            break;  // count 250
        case 0x3B3D6F97:
            ReadString(&p->mString18, in, scope);
            break;
        case 0xE3193270:
            ReadArrayB48250(&p->mArray30, in, scope);  // cold
            break;  // cold
        case 0x824414F1:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x96ECB099:
            ReadFloat(&p->mUnk54, in, scope);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
