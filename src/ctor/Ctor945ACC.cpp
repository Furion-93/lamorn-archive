// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71012A33EC[] __asm__("g_71012A33EC");
u64 FindNamed(void*, void*, u64, u64) __asm__("Fn_7100065570");
Result Fn_710068E968(void*, void*) __asm__("Fn_710068E968") NOCAPTURE;
u64 Fn_71008256A4(void*, void*, u64) __asm__("Fn_71008256A4");
void ActiveList43F518_SetActive(void*, void*, u64,
                                u64) __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");

struct Obj945ACC {
    u8 mPad00[0x80];
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x4];
    u8 mUnk90;  // 0x90
};

u64 Fn_7100945ACC(Obj945ACC* self, u8* a1) __asm__("Fn_7100945ACC");

// 0x7100945ACC
u64 Fn_7100945ACC(Obj945ACC* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    u8* r0 = (u8*)Fn_71008256A4(self, (u8*)a1 + 0x38, 0xEBA385DE);
    void* m9;
    if (r0 == 0) {
        m9 = self;
    } else {
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_71012A33EC;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc28) Result(Fn_710068E968(r0 + 0x80, loc8));
        u64 v0 = At<u64>(loc28, 0);
        At<u64>(loc28, 0) = 0;
        u64 v1 = self->mUnk80;
        if (v1 != v0) {
            self->mUnk80 = v0;
            if (v1 != 0) {
                u64 v3 = (u64)VtableEntry(v1, 0x8);
                ((void (*)(u64))v3)(v1);
                u64 v4 = At<u64>(loc28, 0);
                if (v4 != 0) {
                    At<u64>(loc28, 0) = 0;
                    u8* v5 = At<u8*>(v4, 0);
                    ((void (*)(u64))At<u64>(v5, 0x8))(v4);
                }
            }
        }
        u32 v7 = At<u32>(r0, 0x18);
        self->mUnk88 = v7;
        u32 t0 = At<u32>(r0, 0xD8) + 1;
        u32 t1 = 0xEu >> (t0 & 31);
        u32 t3 = (t0 < 6) & t1;
        self->mUnk90 = (u8)t3;
        m9 = self;
    }
    u64 r4 = FindNamed(m9, (u8*)a1 + 0x38, 0x5B54D8A5, 0x25D40AC3);
    if (!((u32)((u32)r4 + 1) == 0)) {
        u8* t5 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r4 & 0x1FFFFu) << 4)));
        u8* t6 = (u8*)((u64)(t5) + 0x570160ull);
        u64 v9 = At<u64>(t6, 0);
        if (v9 != 0) {
            if (!(At<u32>(v9, 0x18) != (u32)r4)) {
                u32 v11 = At<u8>(v9, 0x1C);
                u32 t7 = v11 & 6;
                if (t7 == 2) {
                    u64 v13 = (u64)VtableEntry(v9, 0x10);
                    u64 r5 = ((u64 (*)(u64))v13)(v9);
                    if ((u32)r5 == 0xC04D4753u) {
                        u32 v14 = At<u8>(v9, 0x38);
                        At<u8>(v9, 0x38) = 1;
                        if (v14 == 0) {
                            u32 v15 = At<u8>(v9, 0x1C);
                            if ((v15 & 0xF8u) == 0xD8u) {
                                ActiveList43F518_SetActive((u8*)v9 + 0x40, a1, v9, 1);
                            }
                        }
                        At<u32>(m9, 0x8C) = At<u32>(v9, 0x18);
                    }
                }
            }
        }
    }
    u64 v17 = At<u64>(m9, 0x48);
    u64 m61;
    if (v17 == 0) {
        m61 = v17;
    } else {
        u32 t9 = At<u8>(m9, 0x1C) & 0xF8u;
        u32 v19 = At<u8>(m9, 0x90);
        u8* v20 = At<u8*>(v17, 0);
        u32 t10 = (u32)((t9 == 0xD8u && v19 != 0) ? 1 : 0);
        u64 v21 = At<u64>(v20, 0x10);
        u64 r7 = ((u64 (*)(u64, void*, u64))v21)(v17, (u8*)m9 + 0x40, (u64)t10);
        m61 = r7;
    }
    return m61;
}
