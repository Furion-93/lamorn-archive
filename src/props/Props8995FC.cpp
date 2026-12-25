// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100899770(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100899770");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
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

struct Props8995FC {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob16 mUnk48;  // 0x48
    Blob12 mUnk58;  // 0x58
    Blob1 mUnk64;  // 0x64
    Blob1 mUnk65;  // 0x65
};

void Fn_71008995FC(Props8995FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008995FC");

// 0x71008995FC
void Fn_71008995FC(Props8995FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD23302CE:
            Fn_71004C7AD8(&p->mUnk18, in, scope);  // count 8000
            break;  // count 8000
        case 0xE33F19EA:
            {
                Blob12 tmp;  // count 1
                Fn_ReadVector3(&tmp, in);  // count 1
                p->mUnk58.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        case 0xA44BD03B:
            {
                Blob12 tmp;  // count 1
                Fn_ReadVector3(&tmp, in);  // count 1
                p->mUnk08.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        case 0xA5E9F451:
            Fn_ReadBool(&p->mUnk64, in, scope);  // count 1
            break;  // count 1
        case 0xD22D4612:
            Fn_ReadBool(&p->mUnk65, in, scope);  // count 1
            break;  // count 1
        case 0x8BB506B8:
            Fn_7100899770(&p->mUnk48, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
