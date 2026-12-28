// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void ReadArrayA6CAA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6CAA0");
void ReadArrayA6CB20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6CB20");

struct PropsA6C784 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mUnk20[0x108];        // 0x20
    u8 mUnk128[0x108];       // 0x128
    IdAndGuid mIdGuid230;    // 0x230
    IdAndGuid mIdGuid244;    // 0x244
    IdAndGuid mIdGuid258;    // 0x258
    u8 _26C[0x4];
    u8 mArray270[0x20];      // 0x270
    u32 mFlags290;           // 0x290
    u32 mFlags294;           // 0x294
    u32 mFlags298;           // 0x298
    u8 _29C[0x4];
    u8 mArray2A0[0x20];      // 0x2A0
    u8 mUnk2C0[0x108];       // 0x2C0
    f32 mUnk3C8;             // 0x3C8
    f32 mUnk3CC;             // 0x3CC
};

void ReadPropsA6C784(PropsA6C784* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6C784");

// 0x7100A6C784
void ReadPropsA6C784(PropsA6C784* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEF081A1D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid230 = tmp;
            }
            break;
        case 0x28A775E5:
            Fn_710034D318(&p->mUnk2C0, in, *(void* const*)&scope);
            break;
        case 0xA01E3494:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags290 = tmp;
            }
            break;
        case 0x57F9C2D9:
            Fn_710034D318(&p->mUnk128, in, *(void* const*)&scope);
            break;
        case 0xA0AD37B3:
            ReadArrayA6CB20(&p->mArray2A0, in, scope);
            break;
        case 0x719655AE:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid244 = tmp;
            }
            break;
        case 0xBAE26D35:
            Fn_710034D318(&p->mUnk20, in, *(void* const*)&scope);
            break;
        case 0xF8E56A3A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid258 = tmp;
            }
            break;
        case 0x1DCFF7AA:
            ReadArrayA6CAA0(&p->mArray270, in, scope);
            break;
        case 0x85D68C80:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags298 = tmp;
            }
            break;
        case 0x8CD036EF:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags294 = tmp;
            }
            break;
        case 0x65579F88:
            ReadFloat(&p->mUnk3CC, in, scope);
            break;
        case 0xB115B6C7:
            ReadFloat(&p->mUnk3C8, in, scope);
            break;
        case 0x6DD2C151:
            ReadString(&p->mString08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
