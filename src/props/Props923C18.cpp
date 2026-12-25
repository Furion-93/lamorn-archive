// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props923C18 {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob32 mUnk30;  // 0x30
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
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
                Blob16 tmp;  // count 8
                Fn_710018F598(&tmp, in);  // count 8
                p->mUnk20 = tmp;  // count 8
            }
            break;  // count 8
        case 0xE74B3B64:
            Fn_71008611B0(&p->mUnk30, in, scope);  // count 8000
            break;  // count 8000
        case 0xF67BD0C8:
            {
                Blob16 tmp;  // count 8
                Fn_710018F598(&tmp, in);  // count 8
                p->mUnk10 = tmp;  // count 8
            }
            break;  // count 8
        case 0x2FB3DA07:
            Fn_ReadProperty(&p->mUnk54, in, scope);  // count 8000
            break;  // count 8000
        case 0x12FC4826:
            {
                Blob16 tmp;  // count 8000
                Fn_710018F598(&tmp, in);  // count 8000
                p->mUnk00 = tmp;  // count 8000
            }
            break;  // count 8000
        case 0x0EDB4F4E:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 8000
            break;  // count 8000
        case 0x61D11B3A:
            Fn_ReadBool(&p->mUnk5C, in, scope);  // count 8
            break;  // count 8
        case 0xB2F9FE19:
            Fn_ReadProperty(&p->mUnk50, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
