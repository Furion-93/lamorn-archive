// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct Props9F0990 {
    u8 _00[0x8];
    u8 mUnk08[0x30];       // 0x08
    u8 mUnk38[0x30];       // 0x38
    u8 mUnk68[0x30];       // 0x68
    u8 mUnk98[0x30];       // 0x98
    u8 mPropsC8[0x80];     // 0xC8
    u8 mProps148[0x80];    // 0x148
    IdAndGuid mIdGuid1C8;  // 0x1C8
    IdAndGuid mIdGuid1DC;  // 0x1DC
    IdAndGuid mIdGuid1F0;  // 0x1F0
    f32 mUnk204;           // 0x204
    f32 mUnk208;           // 0x208
    f32 mUnk20C;           // 0x20C
    f32 mUnk210;           // 0x210
    f32 mUnk214;           // 0x214
    f32 mUnk218;           // 0x218
    f32 mUnk21C;           // 0x21C
    f32 mUnk220;           // 0x220
};

void ReadProps9F0990(Props9F0990* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F0990");

// 0x71009F0990
void ReadProps9F0990(Props9F0990* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDF3FE477:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1F0 = tmp;
            }
            break;
        case 0x25684343:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xA9485EC9:
            ReadProps5BA474(&p->mPropsC8, in, scope);
            break;
        case 0x5FDC14B4:
            Fn_71004C7AD8(&p->mUnk38, in, scope);
            break;
        case 0x8238CA47:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1DC = tmp;
            }
            break;
        case 0xE2B011BF:
            Fn_71004C7AD8(&p->mUnk98, in, scope);
            break;
        case 0xCCEDF76A:
            ReadProps5BA474(&p->mProps148, in, scope);
            break;
        case 0x75C36324:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C8 = tmp;
            }
            break;
        case 0xD87F3286:
            Fn_71004C7AD8(&p->mUnk68, in, scope);
            break;
        case 0x38177E5D:
            ReadFloat(&p->mUnk204, in, scope);
            break;
        case 0x159ED511:
            ReadFloat(&p->mUnk20C, in, scope);
            break;
        case 0x8EBE369A:
            ReadFloat(&p->mUnk208, in, scope);
            break;
        case 0x88F19CC9:
            ReadFloat(&p->mUnk210, in, scope);
            break;
        case 0xFA770E65:
            ReadFloat(&p->mUnk21C, in, scope);
            break;
        case 0xD783E4A3:
            ReadFloat(&p->mUnk218, in, scope);
            break;
        case 0x4CFFC5A9:
            ReadFloat(&p->mUnk220, in, scope);
            break;
        case 0xDF9D2D15:
            ReadFloat(&p->mUnk214, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
