// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsAD29CC {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob1 mUnk1C;  // 0x1C
};

void Fn_7100AD29CC(PropsAD29CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AD29CC");

// 0x7100AD29CC
void Fn_7100AD29CC(PropsAD29CC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2
        u16 size = in.ReadShort();  // count 2
        switch (id) {  // count 2
        case 0xFA5A3FFB:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 8
            break;  // count 8
        case 0x2690DBBA:
            {
                Blob20 tmp;  // count 32
                Fn_ReadIdGuid16D604(&tmp, in);  // count 32
                p->mUnk08 = tmp;  // count 32
            }
            break;  // count 32
        default:
            in.Skip(size);  // count 4
            break;  // count 4
        }
    }
}
