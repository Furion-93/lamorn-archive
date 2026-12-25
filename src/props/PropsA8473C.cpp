// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71004509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob60 {
    u8 mData[60];
};

struct PropsA8473C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob12 mUnk38;  // 0x38
    Blob60 mUnk44;  // 0x44
    Blob4 mUnk80;  // 0x80
    Blob4 mUnk84;  // 0x84
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob1 mUnk94;  // 0x94
    Blob1 mUnk95;  // 0x95
};

void Fn_7100A8473C(PropsA8473C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8473C");

// 0x7100A8473C
void Fn_7100A8473C(PropsA8473C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x2764C4FC:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x959840F3:
            Fn_710061A140(&p->mUnk18, in, scope);
            break;
        case 0xC3510E2D:
            Fn_71004509A8(&p->mUnk44, in, scope);
            break;
        case 0x1038607E:
            Fn_ReadBool(&p->mUnk94, in, scope);
            break;
        case 0x53FF86BB:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0xFBC38F2E:
            Fn_ReadProperty(&p->mUnk84, in, scope);
            break;
        case 0xB910F012:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        case 0x8569BEF2:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xCC1FBE75:
            Fn_ReadProperty(&p->mUnk80, in, scope);
            break;
        case 0xE47EA4FE:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0xB857DA6A:
            Fn_ReadBool(&p->mUnk95, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
