// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_7100AACEFC(void*, void*, u64) __asm__("Fn_7100AACEFC");
void Fn_7100AACF50(void*, void*, u64, void*, u64, void*, u64) __asm__("Fn_7100AACF50");
void Fn_7100AAD060(void*) __asm__("Fn_7100AAD060");
void Fn_7100AAD248(void*, u64) __asm__("Fn_7100AAD248");
void AppendString4BA644(void*, u64) __asm__("_Z18AppendString4BA644R6StringRKS_");

struct ObjAACE00 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct RetAACE00 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
};

RetAACE00 InitAACE00(ObjAACE00* self, u8* a1, u64 a2);

// 0x7100AACE00
RetAACE00 InitAACE00(ObjAACE00* self, u8* a1, u64 a2) {
    RetAACE00 ret;
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = self->mUnk10;
    ret.mUnk10 = 0;
    ret.mUnk00 = G_71013BF994;
    ret.mUnk08 = 0;
    Fn_7100AAD248(&ret, v1);
    u64 r1 = Fn_7100AACEFC(self, a1, 0);
    u64 m14;
    if ((u64)(r1 + 1) == 0) {
        m14 = 0;
    } else {
        u64 m6;
        u64 l0 = 0;
        u64 l1 = r1;
        for (;;) {
            Fn_7100AAD060(&ret);
            Fn_7100AACF50(&ret, &ret, ret.mUnk10, self, l0, self, l1);
            AppendString4BA644(&ret, a2);
            u64 t0 = l1 + v0;
            u64 r5 = Fn_7100AACEFC(self, a1, t0);
            if ((u64)(r5 + 1) != 0) {
                l0 = t0;
                l1 = r5;
                continue;
            }
            m6 = t0;
            break;
        }
        m14 = m6;
    }
    Fn_7100AAD060(&ret);
    Fn_7100AACF50(&ret, &ret, ret.mUnk10, self, m14, self, self->mUnk10);
    return ret;
}
