// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710088C8B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088C8B0");
void ReadSharedList88CA50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088CA50");

struct Props88C7C8 {
    u8 _00[0x8];
    u8 mUnk08[0x10];   // 0x08
    u8 mList18[0x20];  // 0x18
    f32 mUnk38;        // 0x38
};

void ReadProps88C7C8(Props88C7C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088C7C8");

// 0x710088C7C8
void ReadProps88C7C8(Props88C7C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (id) {  // count 1100
        case 0xDC65F42C:
            Fn_710088C8B0(&p->mUnk08, in, scope);
            break;
        case 0x480F5975:
            ReadSharedList88CA50(&p->mList18, in, scope);  // count 100
            break;  // count 100
        case 0x37C61E1B:
            ReadFloat(&p->mUnk38, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
