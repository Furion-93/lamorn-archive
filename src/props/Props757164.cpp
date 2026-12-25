// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props757164 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob1 mUnk28;  // 0x28
};

void Fn_7100757164(Props757164* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100757164");

// 0x7100757164
[[gnu::cold]] void Fn_7100757164(Props757164* p, CInputStream& in, const LooseDataScope& scope) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x63328A04:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0x387BB786:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x34184350:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
