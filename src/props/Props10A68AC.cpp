// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71010A6A90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A6A90");
void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props10A68AC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob1 mUnk30;  // 0x30
};

void Fn_71010A68AC(Props10A68AC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010A68AC");

// 0x71010A68AC
[[gnu::cold]] void Fn_71010A68AC(Props10A68AC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x5520C2E6:
            Fn_71010A6A90(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x8F1429E5:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        case 0xF92FA0A8:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 1000
            break;  // count 1000
        case 0x6A708487:
            Fn_ReadProperty(&p->mUnk24, in, scope);  // count 1000
            break;  // count 1000
        case 0x47B436E8:
            Fn_ReadProperty(&p->mUnk28, in, scope);  // count 1000
            break;  // count 1000
        case 0xB37813AE:
            {
                Blob4 tmp;  // count 1000
                Fn_ReadByteFlags(&tmp, in);  // count 1000
                p->mUnk18 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x5D401457:
            Fn_ReadProperty(&p->mUnk2C, in, scope);  // count 1000
            break;  // count 1000
        case 0xB01BD780:
            Fn_71003628D0(&p->mUnk30, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
