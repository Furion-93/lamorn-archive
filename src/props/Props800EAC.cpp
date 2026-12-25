// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 Fn_7100801110(CInputStream& in) __asm__("Fn_7100801110");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps801150(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps801150P11Props801150R12CInputStreamRK14LooseDataScope");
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
struct Blob48 {
    u8 mData[48];
};

struct Props800EAC {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob4 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    Blob4 mUnk50;  // 0x50
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob1 mUnk5C;  // 0x5C
    Blob1 mUnk5D;  // 0x5D
    Blob1 mUnk5E;  // 0x5E
    Blob1 mUnk5F;  // 0x5F
    Blob1 mUnk60;  // 0x60
    Blob1 mUnk61;  // 0x61
};

void Fn_7100800EAC(Props800EAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100800EAC");

// 0x7100800EAC
[[gnu::cold]] void Fn_7100800EAC(Props800EAC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0EC0BC2C:
            Fn_ReadProperty(&p->mUnk54, in, scope);  // count 32
            break;  // count 32
        case 0x3A5E0515:
            Fn_ReadProperty(&p->mUnk50, in, scope);  // count 2
            break;  // count 2
        case 0x62D0E5CC:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 2
            break;  // count 2
        case 0x96E0FA82:
            Fn_ReadBool(&p->mUnk5F, in, scope);  // count 4
            break;  // count 4
        case 0x6C314DFE:
            Fn_ReadBool(&p->mUnk5E, in, scope);  // cold
            break;  // cold
        case 0x6F205448:
            Fn_71004C7AD8(&p->mUnk18, in, scope);
            break;
        case 0x93ED840A:
            p->mUnk4C = Fn_7100801110(in);  // count 370
            break;  // count 370
        case 0xBD2A15A5:
            Fn_ReadBool(&p->mUnk5D, in, scope);  // count 123
            break;  // count 123
        case 0xB86CA24D:
            {
                Blob12 tmp;  // count 32
                Fn_ReadVector3(&tmp, in);  // count 32
                p->mUnk08.CopyFrom(tmp);  // count 32
            }
            break;  // count 32
        case 0xCCF48572:
            Fn_ReadBool(&p->mUnk61, in, scope);  // cold
            break;  // cold
        case 0xD0D8FCC9:
            Fn_ReadBool(&p->mUnk5C, in, scope);  // count 1
            break;  // count 1
        case 0xE7D52395:
            Fn_ReadProps801150(&p->mUnk48, in, scope);
            break;
        case 0xF646A74C:
            Fn_ReadBool(&p->mUnk60, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
