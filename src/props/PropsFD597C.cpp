// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100479B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100479B20");
u32 Fn_71010328E0(CInputStream& in) __asm__("Fn_71010328E0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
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
struct Blob48 {
    u8 mData[48];
};
struct Blob200 {
    u8 mData[200];
};

struct PropsFD597C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob200 mUnk18;  // 0x18
    Blob48 mUnkE0;  // 0xE0
    u32 mUnk110;  // 0x110
    Blob1 mUnk114;  // 0x114
};

void Fn_7100FD597C(PropsFD597C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FD597C");

// 0x7100FD597C
[[gnu::cold]] void Fn_7100FD597C(PropsFD597C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x3CAE9098:
            {
                Blob16 tmp;  // count 10000
                Fn_ReadU32x4(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x7BAE46CD:
            p->mUnk110 = Fn_71010328E0(in);  // count 10000
            break;  // count 10000
        case 0x8AE56401:
            Fn_7100479B20(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xD70C5C5F:
            Fn_71001E2C20(&p->mUnkE0, in, scope);  // count 10000
            break;  // count 10000
        case 0xE13857C2:
            Fn_ReadProperty(&p->mUnk114, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
