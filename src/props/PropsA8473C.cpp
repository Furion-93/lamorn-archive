// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct PropsA8473C {
    u8 _00[0x8];
    StreamGuid mAsset08;  // 0x08
    u8 mList18[0x20];     // 0x18
    StreamVec3 mUnk38;    // 0x38
    u8 mProps44[0x3C];    // 0x44
    f32 mUnk80;           // 0x80
    f32 mUnk84;           // 0x84
    f32 mUnk88;           // 0x88
    f32 mUnk8C;           // 0x8C
    f32 mUnk90;           // 0x90
    bool mUnk94;          // 0x94
    bool mUnk95;          // 0x95
};

void ReadPropsA8473C(PropsA8473C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8473C");

// 0x7100A8473C
void ReadPropsA8473C(PropsA8473C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2764C4FC:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x959840F3:
            ReadSharedList61A140(&p->mList18, in, scope);
            break;
        case 0xC3510E2D:
            ReadProps4509A8(&p->mProps44, in, scope);
            break;
        case 0x1038607E:
            ReadBool(&p->mUnk94, in, scope);
            break;
        case 0x53FF86BB:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0xFBC38F2E:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0xB910F012:
            ReadFloat(&p->mUnk8C, in, scope);
            break;
        case 0x8569BEF2:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xCC1FBE75:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0xE47EA4FE:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0xB857DA6A:
            ReadBool(&p->mUnk95, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
