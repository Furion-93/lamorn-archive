// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_ReadEnum37B990(CInputStream& in) __asm__("_Z14ReadEnum37B990R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct PropsFD9C2C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob4 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
};

void Fn_7100FD9C2C(PropsFD9C2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FD9C2C");

// 0x7100FD9C2C
void Fn_7100FD9C2C(PropsFD9C2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x052812A6:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x79009EA5:
            p->mUnk2C = Fn_ReadEnum37B990(in);
            break;
        case 0xCD71B9ED:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x631EF499:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
