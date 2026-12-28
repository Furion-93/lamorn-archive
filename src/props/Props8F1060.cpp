// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct Props8F1060 {
    u8 _00[0x8];
    u8 mProps08[0x80];  // 0x08
    f32 mUnk88;         // 0x88
    f32 mUnk8C;         // 0x8C
    f32 mUnk90;         // 0x90
    bool mUnk94;        // 0x94
};

void ReadProps8F1060(Props8F1060* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008F1060");

// 0x71008F1060
void ReadProps8F1060(Props8F1060* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x23924B3D:
            ReadProps5BA474(&p->mProps08, in, scope);
            break;
        case 0x9115EBBA:
            ReadFloat(&p->mUnk90, in, scope);  // count 100
            break;  // count 100
        case 0x3A940179:
            ReadFloat(&p->mUnk88, in, scope);  // count 2
            break;  // count 2
        case 0x3469E5CA:
            ReadBool(&p->mUnk94, in, scope);  // count 2
            break;  // count 2
        case 0xCB4D7E99:
            ReadFloat(&p->mUnk8C, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
