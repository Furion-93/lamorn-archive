// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsCDB888 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    Blob1 mUnk2C;  // 0x2C
};

void ReadPropsCDB888(PropsCDB888* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100CDB888
void ReadPropsCDB888(PropsCDB888* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFC73FB31:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0x7DDE69A5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xAF1A997D:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x394CCFFD:
            Fn_ReadSharedRef(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
