// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100635510(CInputStream& in) __asm__("Fn_7100635510");
u32 Fn_71006BD940(CInputStream& in) __asm__("Fn_71006BD940");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct Props6BD6D0 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob24 mUnk18;  // 0x18
    Blob12 mUnk30;  // 0x30
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void ReadProps6BD6D0(Props6BD6D0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006BD6D0
void ReadProps6BD6D0(Props6BD6D0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4332DE5F:
            p->mUnk3C = Fn_71006BD940(in);
            break;
        case 0x2132FA0B:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);
            break;
        case 0xFD3932C9:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x5FA6EE97:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk30 = tmp;
            }
            break;
        case 0xF2D289E3:
            Fn_ReadBool(&p->mUnk44, in, scope);
            break;
        case 0xA1856355:
            p->mUnk40 = Fn_7100635510(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
