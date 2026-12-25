// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props994258 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
};

void Fn_7100994258(Props994258* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100994258");

// 0x7100994258
void Fn_7100994258(Props994258* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x290D7CCD:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1
            break;  // count 1
        case 0xA4031FE7:
            {
                Blob4 tmp;  // count 500
                Fn_ReadByteFlags(&tmp, in);  // count 500
                p->mUnk08 = tmp;  // count 500
            }
            break;  // count 500
        case 0xB2B77CF9:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 500
            break;  // count 500
        case 0xF6902BE9:
            Fn_ReadBool(&p->mUnk19, in, scope);  // count 2
            break;  // count 2
        case 0x6A4EFBFA:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 500
            break;  // count 500
        case 0x2EC86683:
            Fn_ReadBool(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
