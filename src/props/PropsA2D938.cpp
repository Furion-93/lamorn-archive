// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA2D938 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    StreamString mString38;  // 0x38
    StreamGuid mENUMRef;     // 0x50
};

void ReadPropsA2D938(PropsA2D938* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2D938");

// 0x7100A2D938
void ReadPropsA2D938(PropsA2D938* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6CE22442:
            ReadString(&p->mString08, in, scope);  // count 1
            break;
        case 0x9CA1CB1F:
            ReadString(&p->mString38, in, scope);  // count 1
            break;
        case 0xDE9574B9:  // 918c6cc7.ENUMRef
            {
                alignas(8) StreamGuid tmp;
                ReadAssetId(&tmp, in);
                CopyByWord(&p->mENUMRef, tmp);
            }
            break;
        case 0x04C547DF:
            ReadString(&p->mString20, in, scope);  // count 1
            break;
        default:
            in.Skip(size);  // count 1
            break;
        }
    }
}
