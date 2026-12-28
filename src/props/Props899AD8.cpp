// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007D0E50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007D0E50");
u32 Fn_7100899D80(CInputStream& in) __asm__("Fn_7100899D80");

struct Props899AD8 {
    u8 _00[0x8];
    u8 mUnk08[0x44];  // 0x08
    f32 mUnk4C;       // 0x4C
    f32 mUnk50;       // 0x50
    f32 mUnk54;       // 0x54
    f32 mUnk58;       // 0x58
    f32 mUnk5C;       // 0x5C
    f32 mUnk60;       // 0x60
    f32 mUnk64;       // 0x64
    u32 mUnk68;       // 0x68
    u32 mUnk6C;       // 0x6C
    bool mUnk70;      // 0x70
};

void ReadProps899AD8(Props899AD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100899AD8");

// 0x7100899AD8
void ReadProps899AD8(Props899AD8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x0121AC82:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x7375F223:
            Fn_71007D0E50(&p->mUnk08, in, scope);
            break;
        case 0x3FCCFBEE:
            ReadLongValue(&p->mUnk68, in, scope);
            break;
        case 0xD4A01EB7:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x3F98BA6A:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x766BFB49:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x9670D57D:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0x691F5C68:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x325D745C:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x578BBCAB:
            ReadBool(&p->mUnk70, in, scope);
            break;
        case 0xEDCF5797:
            p->mUnk6C = Fn_7100899D80(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
