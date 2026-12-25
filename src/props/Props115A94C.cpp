// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011D6F24(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D6F24");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps801E6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps801E6CP11Props801E6CR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};
struct Blob24 {
    u8 mData[24];
};

struct Props115A94C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob12 mUnk20;  // 0x20
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob1 mUnk34;  // 0x34
};

void Fn_710115A94C(Props115A94C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710115A94C");

// 0x710115A94C
[[gnu::cold]] void Fn_710115A94C(Props115A94C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB346B8ED:
            Fn_ReadProps801E6C(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x7FB12749:
            Fn_71011D6F24(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0x78796093:
            Fn_ReadProperty(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x78959FAC:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk20.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x2E5156B1:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
