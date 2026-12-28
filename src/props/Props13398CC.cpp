// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct Props13398CC {
    u8 _00[0x8];
    u8 mProps08[0x8];  // 0x08
    f32 mUnk10;        // 0x10
    f32 mUnk14;        // 0x14
    f32 mUnk18;        // 0x18
    f32 mUnk1C;        // 0x1C
    f32 mUnk20;        // 0x20
    f32 mUnk24;        // 0x24
};

void ReadProps13398CC(Props13398CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013398CC");

// 0x71013398CC
void ReadProps13398CC(Props13398CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFD8BBBBB:
            ReadFloat(&p->mUnk10, in, scope);
            break;
        case 0xCA7DC109:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0x639A5120:
            ReadFloat(&p->mUnk1C, in, scope);
            break;
        case 0xD7A299B4:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        case 0x8AC0F302:
            ReadProperties450F94(&p->mProps08, in, scope);
            break;
        case 0x2FC6F8E2:
            ReadFloat(&p->mUnk18, in, scope);
            break;
        case 0xC94AAB41:
            ReadFloat(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
