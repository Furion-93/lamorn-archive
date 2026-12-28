// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");

struct PropsCBC7AC {
    u8 mUnk00[0x370];  // 0x00
    u8 mUnk370[0x30];  // 0x370
    f32 mUnk3A0;       // 0x3A0
    bool mUnk3A4;      // 0x3A4
    bool mUnk3A5;      // 0x3A5
    bool mUnk3A6;      // 0x3A6
};

void ReadPropsCBC7AC(PropsCBC7AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CBC7AC");

// 0x7100CBC7AC
[[gnu::cold]] void ReadPropsCBC7AC(PropsCBC7AC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2837
        u16 size = in.ReadShort();  // count 2837
        switch (id) {  // count 2837
        case 0x48947701:
            Fn_7100553934(&p->mUnk370, in, scope);
            break;
        case 0x75229B38:
            Fn_710053AAFC(&p->mUnk00, in, scope);
            break;
        case 0x92BE9122:
            ReadFloat(&p->mUnk3A0, in, scope);  // count 444
            break;  // count 444
        case 0x69E2BB55:
            ReadBool(&p->mUnk3A5, in, scope);  // count 131
            break;  // count 131
        case 0x89475157:
            ReadBool(&p->mUnk3A6, in, scope);  // count 131
            break;  // count 131
        case 0x68E3F5CB:
            ReadBool(&p->mUnk3A4, in, scope);  // count 131
            break;  // count 131
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
