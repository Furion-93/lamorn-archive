// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100899770(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100899770");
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
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsFC1A30 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob48 mUnk48;  // 0x48
    Blob16 mUnk78;  // 0x78
    Blob12 mUnk88;  // 0x88
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob4 mUnkA0;  // 0xA0
    Blob4 mUnkA4;  // 0xA4
    Blob1 mUnkA8;  // 0xA8
};

void Fn_7100FC1A30(PropsFC1A30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FC1A30");

// 0x7100FC1A30
[[gnu::cold]] void Fn_7100FC1A30(PropsFC1A30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x02C2AB2B:
            Fn_71004C7AD8(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x1D5FD841:
            Fn_71004C7AD8(&p->mUnk48, in, scope);  // count 1000
            break;  // count 1000
        case 0x43C2243D:
            Fn_7100899770(&p->mUnk78, in, scope);  // count 1000
            break;  // count 1000
        case 0x7FA75299:
            Fn_ReadProperty(&p->mUnk94, in, scope);  // count 1000
            break;  // count 1000
        case 0x338A4F8C:
            {
                Blob12 tmp;  // count 1000
                Fn_ReadVector3(&tmp, in);  // count 1000
                p->mUnk08.CopyFrom(tmp);  // count 1000
            }
            break;  // count 1000
        case 0x1514DEF2:
            Fn_ReadProperty(&p->mUnk98, in, scope);  // count 1000
            break;  // count 1000
        case 0x3A1C2F0C:
            Fn_ReadProperty(&p->mUnk9C, in, scope);  // count 1000
            break;  // count 1000
        case 0x7832CF44:
            {
                Blob12 tmp;  // count 1000
                Fn_ReadVector3(&tmp, in);  // count 1000
                p->mUnk88.CopyFrom(tmp);  // count 1000
            }
            break;  // count 1000
        case 0x2F59A005:
            Fn_ReadProperty(&p->mUnkA0, in, scope);  // count 1000
            break;  // count 1000
        case 0x95640ED0:
            Fn_ReadProperty(&p->mUnkA4, in, scope);  // count 1000
            break;  // count 1000
        case 0x77897493:
            Fn_ReadBool(&p->mUnkA8, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
