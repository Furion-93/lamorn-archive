// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
u32 Fn_71007BE590(CInputStream& in) __asm__("Fn_71007BE590");
void Fn_71010A4E00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A4E00");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob128 {
    u8 mData[128];
};

struct Props10A4B08 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob48 mUnk28;  // 0x28
    Blob12 mUnk58;  // 0x58
    u8 mPadUnk64[0x4];
    Blob128 mUnk68;  // 0x68
    Blob128 mUnkE8;  // 0xE8
    Blob4 mUnk168;  // 0x168
    Blob4 mUnk16C;  // 0x16C
    Blob4 mUnk170;  // 0x170
    Blob4 mUnk174;  // 0x174
    Blob4 mUnk178;  // 0x178
    Blob4 mUnk17C;  // 0x17C
    Blob4 mUnk180;  // 0x180
    Blob4 mUnk184;  // 0x184
    Blob4 mUnk188;  // 0x188
    u32 mUnk18C;  // 0x18C
};

void Fn_71010A4B08(Props10A4B08* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A4B08");

// 0x71010A4B08
void Fn_71010A4B08(Props10A4B08* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD71B0F5B:
            Fn_ReadProperty(&p->mUnk16C, in, scope);
            break;
        case 0xB073ADBB:
            Fn_ReadProperty(&p->mUnk17C, in, scope);
            break;
        case 0x51B478A2:
            Fn_ReadProperty(&p->mUnk168, in, scope);
            break;
        case 0x91DDE0BD:
            Fn_ReadProperty(&p->mUnk188, in, scope);
            break;
        case 0xC54B6349:
            Fn_71005BA474(&p->mUnk68, in, scope);
            break;
        case 0x152651AE:
            Fn_ReadProperty(&p->mUnk170, in, scope);
            break;
        case 0x6FEE8C1A:
            Fn_ReadProperty(&p->mUnk174, in, scope);
            break;
        case 0xAF3D0767:
            Fn_71010A4E00(&p->mUnk08, in, scope);
            break;
        case 0xBE42D772:
            p->mUnk18C = Fn_71007BE590(in);
            break;
        case 0xC57B3D33:
            Fn_71005BA474(&p->mUnkE8, in, scope);
            break;
        case 0x4C916860:
            Fn_ReadProperty(&p->mUnk184, in, scope);
            break;
        case 0x8889041D:
            Fn_ReadProperty(&p->mUnk178, in, scope);
            break;
        case 0x8A810578:
            Fn_ReadProperty(&p->mUnk180, in, scope);
            break;
        case 0x0B7B47DC:
            Fn_71004C7AD8(&p->mUnk28, in, scope);
            break;
        case 0x6FB0B332:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
