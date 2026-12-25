// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_710017363C(u64) __asm__("Fn_710017363C");
void Fn_7100173640(void*) __asm__("Fn_7100173640");
Pair2 Fn_7100173FDC(u64, u64, u64) __asm__("Fn_7100173FDC");
void Fn_710027C3DC(void*) __asm__("Fn_710027C3DC");
Pair2 Fn_BigNodeList_Erase(u64, u64, u64) __asm__("_ZN11BigNodeList5EraseEP11BigListNode");
u64 Fn_Free(u64) __asm__("_Z4FreePv");

struct Obj173520 {
    u8 mPad0[0x4010];
    u64 mUnk4010;  // 0x4010
    u8 mPad4018[0x10];
    u64 mUnk4028;  // 0x4028
    u8 mPad4030[0x50];
    u64 mUnk4080;  // 0x4080
    u8 mPad4088[0x48];
    u64 mUnk40D0;  // 0x40D0
    u8 mPad40D8[0x30];
    u64 mUnk4108;  // 0x4108
    u8 mPad4110[0x8];
    u64 mUnk4118;  // 0x4118
};

u64 Fn_7100173520(Obj173520* self) __asm__("Fn_7100173520");

// 0x7100173520
u64 Fn_7100173520(Obj173520* self) {
    Fn_710027C3DC(self);
    Fn_7100173640((u8*)self + 0x38198);
    Fn_7100173640((u8*)self + 0x1E128);
    ReleaseRefAtCold((u8*)self + 0x4118);
    ReleaseRefAtCold((u8*)self + 0x4108);
    u64 t8 = (u64)((u64)(u64)self + 0x40E0ull);
    Fn_710017363C(t8);
    u64 v8 = self->mUnk40D0;
    Fn_Free(v8);
    u64 v9 = self->mUnk4080;
    u64 r7 = Fn_Free(v9);
    u64 v10 = self->mUnk4028;
    u64 m28;
    if (v10 != 0) {
        u64 t9 = (u64)((u64)(u64)self + 0x4028ull);  // warm 1
        u64 m20;  // warm 1
        u64 l0 = v10;  // warm 1
        for (;;) {  // warm 1
            Pair2 p8 = Fn_BigNodeList_Erase(t9, l0, 0x0);  // warm 1
            u64 r8 = p8.x;  // warm 1
            u64 y8 = p8.y;  // warm 1
            if (r8 == 0) {  // warm 1
                m20 = r8;  // warm 1
                break;
            } else {
                l0 = r8;  // warm 1
                continue;
            }
        }
        m28 = m20;  // warm 1
    } else {
        m28 = r7;
    }
    u64 v11 = self->mUnk4010;
    u64 m43;
    if (v11 != 0) {
        u64 t10 = (u64)((u64)(u64)self + 0x4010ull);  // warm 1
        u64 m35;  // warm 1
        u64 l1 = m28;  // warm 1
        u64 l2 = v11;  // warm 1
        for (;;) {  // warm 1
            Pair2 p9 = Fn_7100173FDC(t10, l2, 0x0);  // warm 1
            u64 r9 = p9.x;  // warm 1
            u64 y9 = p9.y;  // warm 1
            if (r9 == 0) {  // warm 1
                m35 = r9;  // warm 1
                break;
            } else {
                u64 nl1 = r9;  // warm 1
                u64 nl2 = r9;  // warm 1
                l1 = nl1;  // warm 1
                l2 = nl2;  // warm 1
                continue;
            }
        }
        m43 = m35;  // warm 1
    } else {
        m43 = m28;
    }
    return m43;
}
