// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100748670(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100748670");
u32 ReadEnum7E8E00(CInputStream& in) __asm__("Fn_71007E8E00");

struct Props7E8D04 {
    u8 _00[0x8];
    u8 mMixEntries[0x20];  // 0x08
    u32 mEnum28;           // 0x28
    bool mApplyOnStart;    // 0x2C
};

void ReadProps7E8D04(Props7E8D04* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E8D04");

// 0x71007E8D04
void ReadProps7E8D04(Props7E8D04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4444
        u16 size = in.ReadShort();  // count 4444
        switch (id) {  // count 4444
        case 0xADC8C639:  // AudioMixSnapshot.MixEntries
            Fn_7100748670(&p->mMixEntries, in, scope);  // count 3333
            break;  // count 3333
        case 0xD65B4B45:  // AudioMixSnapshot.ApplyOnStart
            ReadBool(&p->mApplyOnStart, in, scope);  // count 1111
            break;  // count 1111
        case 0xD49923C7:
            p->mEnum28 = ReadEnum7E8E00(in);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
