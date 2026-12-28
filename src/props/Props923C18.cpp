// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");

struct Props923C18 {
    StreamGuid mAsset00;  // 0x00
    StreamGuid mAsset10;  // 0x10
    StreamGuid mAsset20;  // 0x20
    u8 mUnk30[0x20];      // 0x30
    f32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    f32 mUnk58;           // 0x58
    bool mUnk5C;          // 0x5C
};

void ReadProps923C18(Props923C18* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100923C18
[[gnu::cold]] void ReadProps923C18(Props923C18* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xF89FB8E2:
            {
                StreamGuid tmp;  // count 8
                ReadAssetId(&tmp, in);  // count 8
                p->mAsset20 = tmp;  // count 8
            }
            break;  // count 8
        case 0xE74B3B64:
            Fn_71008611B0(&p->mUnk30, in, scope);  // count 8000
            break;  // count 8000
        case 0xF67BD0C8:
            {
                StreamGuid tmp;  // count 8
                ReadAssetId(&tmp, in);  // count 8
                p->mAsset10 = tmp;  // count 8
            }
            break;  // count 8
        case 0x2FB3DA07:
            ReadFloat(&p->mUnk54, in, scope);  // count 8000
            break;  // count 8000
        case 0x12FC4826:
            {
                StreamGuid tmp;  // count 8000
                ReadAssetId(&tmp, in);  // count 8000
                p->mAsset00 = tmp;  // count 8000
            }
            break;  // count 8000
        case 0x0EDB4F4E:
            ReadFloat(&p->mUnk58, in, scope);  // count 8000
            break;  // count 8000
        case 0x61D11B3A:
            ReadBool(&p->mUnk5C, in, scope);  // count 8
            break;  // count 8
        case 0xB2F9FE19:
            ReadFloat(&p->mUnk50, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
