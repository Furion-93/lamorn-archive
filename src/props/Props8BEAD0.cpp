// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};

struct Props8BEAD0 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    u32 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
    Blob1 mUnk21;  // 0x21
    Blob1 mUnk22;  // 0x22
};

void Fn_71008BEAD0(Props8BEAD0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008BEAD0");

// 0x71008BEAD0
[[gnu::cold]] void Fn_71008BEAD0(Props8BEAD0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3035
        u16 size = in.ReadShort();  // count 3035
        switch (id) {  // count 3035
        case 0x625EAC85:
            p->mUnk18 = Fn_ReadEnum5D5A50(in);
            break;
        case 0x73B50D05:
            Fn_ReadBool(&p->mUnk20, in, scope);  // cold
            break;  // cold
        case 0x4B5BDAB2:
            Fn_ReadSharedRef(&p->mUnk08, in, scope);
            break;
        case 0xA55C789C:
            Fn_ReadBool(&p->mUnk22, in, scope);
            break;
        case 0x9BBD00F9:
            Fn_ReadBool(&p->mUnk21, in, scope);  // count 2
            break;  // count 2
        case 0xF2E8B239:
            Fn_71003628D0(&p->mUnk1C, in, scope);  // count 32
            break;  // count 32
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
