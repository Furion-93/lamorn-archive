// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011DC13C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC13C");
void Fn_71011DC2B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC2B4");
void Fn_71011DC5D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC5D0");
void Fn_71011DC8D4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DC8D4");
void Fn_71011DCA08(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DCA08");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    f32 mX, mY, mZ, mW;
    void CopyFrom(const Blob16& o) {
        f32 x = o.mX, y = o.mY, z = o.mZ, w = o.mW;
        mX = x;
        mY = y;
        mZ = z;
        mW = w;
    }
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob60 {
    u8 mData[60];
};
struct Blob88 {
    u8 mData[88];
};

struct Props11DBD58 {
    Blob16 mUnk00;  // 0x00
    Blob32 mUnk10;  // 0x10
    Blob20 mUnk30;  // 0x30
    Blob16 mUnk44;  // 0x44
    Blob60 mUnk54;  // 0x54
    Blob88 mUnk90;  // 0x90
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob1 mUnkF8;  // 0xF8
};

void ReadProps11DBD58(Props11DBD58* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011DBD58
[[gnu::cold]] void ReadProps11DBD58(Props11DBD58* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x03E33F4B:
            Fn_71011DC5D0(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x7982E07B:
            Fn_71011DC13C(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        case 0xDCEE7D4D:
            Fn_71011DC8D4(&p->mUnk44, in, scope);  // count 1000
            break;  // count 1000
        case 0x1A6AAC69:
            Fn_71011DCA08(&p->mUnk54, in, scope);  // count 1000
            break;  // count 1000
        case 0xA57AB877:
            Fn_71011DC2B4(&p->mUnk90, in, scope);  // count 1000
            break;  // count 1000
        case 0x9201A855:
            Fn_ReadProperty(&p->mUnkE8, in, scope);  // count 1000
            break;  // count 1000
        case 0x00C267C0:
            Fn_ReadProperty(&p->mUnkEC, in, scope);  // count 1000
            break;  // count 1000
        case 0x50C8AC86:
            Fn_ReadProperty(&p->mUnkF0, in, scope);  // count 1000
            break;  // count 1000
        case 0xD8AFDCE6:
            Fn_ReadProperty(&p->mUnkF4, in, scope);  // count 1000
            break;  // count 1000
        case 0x513D8344:
            Fn_ReadProperty(&p->mUnkF8, in, scope);  // count 1000
            break;  // count 1000
        case 0xE8969FAD:
            {
                Blob16 tmp;  // count 1000
                Fn_ReadU32x4(&tmp, in);  // count 1000
                p->mUnk00.CopyFrom(tmp);  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
