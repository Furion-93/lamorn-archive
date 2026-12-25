// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props10942B4 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u32 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
};

void Fn_71010942B4(Props10942B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010942B4");

// 0x71010942B4
void Fn_71010942B4(Props10942B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD92CECE5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xD96DF5A8:
            p->mUnk1C = Fn_ReadEnumMap6C67C0(in);
            break;
        case 0x0DDD9A62:
            Fn_71003628D0(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
