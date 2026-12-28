// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayB13740(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B13740");
void ReadProperties45CF6C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties45CF6CP16Properties45CF6CR12CInputStream");
void ReadPropsB137B4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsB137B4P11PropsB137B4R12CInputStreamRK14LooseDataScope");

struct PropsB135E4 {
    u8 _00[0x8];
    u8 mArray08[0x20];       // 0x08
    u8 mProps28[0x8];        // 0x28
    StreamSharedRef mRef30;  // 0x30
    StreamSharedRef mRef40;  // 0x40
    u8 mProps50[0x8];        // 0x50
    f32 mUnk58;              // 0x58
};

void ReadPropsB135E4(PropsB135E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B135E4");

// 0x7100B135E4
[[gnu::cold]] void ReadPropsB135E4(PropsB135E4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x7BAC1EA1:
            ReadArrayB13740(&p->mArray08, in, scope);  // count 331
            break;  // count 331
        case 0x9B7A3806:
            ReadFloat(&p->mUnk58, in, scope);  // count 125
            break;  // count 125
        case 0xD485D607:
            ReadSharedRef(&p->mRef40, in, scope);  // count 331
            break;  // count 331
        case 0x19414309:
            ReadPropsB137B4(&p->mProps50, in, scope);  // count 333
            break;  // count 333
        case 0x58FD8AE3:
            ReadProperties45CF6C(&p->mProps28, in, scope);  // count 332
            break;  // count 332
        case 0xD8B9CDFC:
            ReadSharedRef(&p->mRef30, in, scope);  // count 331
            break;  // count 331
        default:
            in.Skip(size);  // count 251
            break;  // count 251
        }
    }
}
