// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_Props88A2EC_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props88A2EC4LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props88A20C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
};

void Fn_710088A20C(Props88A20C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088A20C");

// 0x710088A20C
void Fn_710088A20C(Props88A20C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xDDAA3D18:
            Fn_Props88A2EC_Load(&p->mUnk08, in, scope);
            break;
        case 0x52CAD064:
            Fn_ReadBool(&p->mUnk19, in, scope);  // cold
            break;  // cold
        case 0xE609140B:
            Fn_ReadBool(&p->mUnk18, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
