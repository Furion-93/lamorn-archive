// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");
void Fn_7100AFA650(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFA650");

struct Props135344C {
    u8 _00[0x8];
    u8 mUnk08[0x20];      // 0x08
    StreamGuid mAsset28;  // 0x28
    u8 mUnk38[0x50];      // 0x38
    f32 mUnk88;           // 0x88
    f32 mUnk8C;           // 0x8C
    f32 mUnk90;           // 0x90
    f32 mUnk94;           // 0x94
    f32 mUnk98;           // 0x98
    f32 mUnk9C;           // 0x9C
    u32 mUnkA0;           // 0xA0
    f32 mUnkA4;           // 0xA4
    u32 mUnkA8;           // 0xA8
    f32 mUnkAC;           // 0xAC
    f32 mUnkB0;           // 0xB0
    bool mUnkB4;          // 0xB4
    bool mUnkB5;          // 0xB5
};

void ReadProps135344C(Props135344C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710135344C");

// 0x710135344C
void ReadProps135344C(Props135344C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x87EB6165:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x289B8BBF:
            ReadLongValue(&p->mUnkA0, in, scope);
            break;
        case 0xD9741653:
            ReadFloat(&p->mUnk9C, in, scope);
            break;
        case 0x691B17D3:
            ReadBool(&p->mUnkB4, in, scope);
            break;
        case 0xA519A624:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x4CF1B687:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0xE9B28CE3:
            ReadFloat(&p->mUnkAC, in, scope);
            break;
        case 0x77758902:
            ReadLongValue(&p->mUnkA8, in, scope);
            break;
        case 0x851B5159:
            ReadFloat(&p->mUnkA4, in, scope);
            break;
        case 0x0D2945C3:
            Fn_7100AFA650(&p->mUnk08, in, scope);
            break;
        case 0xAD59391A:
            ReadFloat(&p->mUnkB0, in, scope);
            break;
        case 0x5A05BF0F:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0xA2122726:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x2E4A941D:
            ReadBool(&p->mUnkB5, in, scope);
            break;
        case 0xD99D4775:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset28 = tmp;
            }
            break;
        case 0x7410682B:
            Fn_71005B55E0(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
