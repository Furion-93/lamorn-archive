// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct Props713EF4 {
    u8 _00[0x8];
    u8 mUnk08[0x10];   // 0x08
    u8 mList18[0x20];  // 0x18
    bool mUnk38;       // 0x38
    bool mUnk39;       // 0x39
};

void ReadProps713EF4(Props713EF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100713EF4");

// 0x7100713EF4
void ReadProps713EF4(Props713EF4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1027
        u16 size = in.ReadShort();  // count 1027
        switch (id) {  // count 1027
        case 0x8A4B6F6B:
            ReadSharedById(&p->mUnk08, in, scope);
            break;
        case 0x5F67EA34:
            ReadBool(&p->mUnk38, in, scope);  // count 16
            break;  // count 16
        case 0x72DFE7BB:
            ReadSharedList61A140(&p->mList18, in, scope);  // count 10
            break;  // count 10
        case 0xFBC6CA16:
            ReadBool(&p->mUnk39, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
