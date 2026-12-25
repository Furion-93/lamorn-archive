// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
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
struct Blob128 {
    u8 mData[128];
};

struct PropsB36994 {
    Blob12 mUnk00;  // 0x00
    u8 mPadUnk0C[0x4];
    Blob128 mUnk10;  // 0x10
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob1 mUnk98;  // 0x98
};

void ReadPropsB36994(PropsB36994* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B36994
void ReadPropsB36994(PropsB36994* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0x6D50E917:
            Fn_ReadProperty(&p->mUnk94, in, scope);
            break;
        case 0xB49F714B:
            Fn_ReadProperty(&p->mUnk90, in, scope);
            break;
        case 0xF1AE5F02:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x4DE1F530:
            Fn_71005BA474(&p->mUnk10, in, scope);
            break;
        case 0x8FDA1C18:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk00.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
