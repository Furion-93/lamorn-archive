// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BF994[] __asm__("g_71013BF994");
u64 Fn_7100AACEFC(void*, void*, u64) __asm__("Fn_7100AACEFC");
void Fn_7100AACF50(void*, void*, u64, void*, u64, void*, u64) __asm__("Fn_7100AACF50");
void Fn_7100AAD060(void*) __asm__("Fn_7100AAD060");
void Fn_7100AAD248(void*, u64) __asm__("Fn_7100AAD248");
void Fn_AppendString4BA644(void*, u64) __asm__("_Z18AppendString4BA644R6StringRKS_");

struct ObjAACE00 {
    u8 mPad0[0x10];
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
    ret.mUnk10 = 0x0;
    ret.mUnk00 = G_71013BF994;
    ret.mUnk08 = 0x0;
    Fn_7100AAD248(&ret, v1);
    u64 r1 = Fn_7100AACEFC(self, a1, 0x0);
    u64 m14;
    if ((u64)(r1 + 0x1ull) == 0) {
        m14 = 0x0;
    } else {
        u64 m6;
        u64 l0 = 0x0;
        u64 l1 = r1;
        for (;;) {
            Fn_7100AAD060(&ret);
            u64 v2 = ret.mUnk10;
            Fn_7100AACF50(&ret, &ret, v2, self, l0, self, l1);
            Fn_AppendString4BA644(&ret, a2);
            u64 t0 = (u64)(l1 + v0);
            u64 r5 = Fn_7100AACEFC(self, a1, t0);
            if ((u64)(r5 + 0x1ull) != 0) {
                u64 nl0 = t0;
                u64 nl1 = r5;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                m6 = t0;
                break;
            }
        }
        m14 = m6;
    }
    Fn_7100AAD060(&ret);
    u64 v3 = ret.mUnk10;
    u64 v4 = self->mUnk10;
    Fn_7100AACF50(&ret, &ret, v3, self, m14, self, v4);
    return ret;
}
