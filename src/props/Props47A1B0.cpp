// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadProperties47A2E8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties47A2E8P16Properties47A2E8R12CInputStreamRK14LooseDataScope");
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
struct Blob16 {
    u8 mData[16];
};

struct Props47A1B0 {
    Blob4 mUnk00;  // 0x00
    Blob12 mUnk04;  // 0x04
    Blob12 mUnk10;  // 0x10
    Blob16 mUnk1C;  // 0x1C
};

void ReadProps47A1B0(Props47A1B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x710047A1B0
[[gnu::cold]] void ReadProps47A1B0(Props47A1B0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0xED8A322F:
            {
                Blob12 tmp;  // count 32
                Fn_ReadVector3(&tmp, in);  // count 32
                p->mUnk04.CopyFrom(tmp);  // count 32
            }
            break;  // count 32
        case 0x018A6145:
            {
                Blob16 tmp;  // count 16
                Fn_710018F598(&tmp, in);  // count 16
                p->mUnk1C = tmp;  // count 16
            }
            break;  // count 16
        case 0x5F969FD8:
            Fn_ReadProperties47A2E8(&p->mUnk00, in, scope);  // count 333
            break;  // count 333
        case 0xE94F91AD:
            {
                Blob12 tmp;  // count 32
                Fn_ReadVector3(&tmp, in);  // count 32
                p->mUnk10.CopyFrom(tmp);  // count 32
            }
            break;  // count 32
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
