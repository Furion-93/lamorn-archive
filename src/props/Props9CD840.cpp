// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71009CD980(CInputStream& in) __asm__("Fn_71009CD980");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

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
struct Blob48 {
    u8 mData[48];
};

struct Props9CD840 {
    Blob12 mUnk00;  // 0x00
    u8 mPadUnk0C[0x4];
    Blob48 mUnk10;  // 0x10
    Blob4 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
};

void ReadProps9CD840(Props9CD840* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009CD840
void ReadProps9CD840(Props9CD840* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2406
        u16 size = in.ReadShort();  // count 2406
        switch (id) {  // count 2406
        case 0xC52CD6BD:
            Fn_71001E2C20(&p->mUnk10, in, scope);
            break;
        case 0xFBB70F91:
            p->mUnk44 = Fn_71009CD980(in);  // count 666
            break;  // count 666
        case 0xB12CF31F:
            {
                Blob12 tmp;  // count 444
                Fn_ReadVector3(&tmp, in);  // count 444
                p->mUnk00.CopyFrom(tmp);  // count 444
            }
            break;  // count 444
        case 0x11C0BA29:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
