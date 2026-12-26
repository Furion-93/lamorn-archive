// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void EnsureRecords(void*, u64, u64) __asm__("Fn_710017316C");
Pair2 Refresh(void*, void*) __asm__("Fn_7100341208");
u64 Fn_71003417E4(void*, void*, u64) __asm__("Fn_71003417E4");

struct ObjFF06F0 {
    u8 mPad00[0x1C];
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x13];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x50];
    u64 mUnk88;  // 0x88
    u8 mPad90[0x150];
    u32 mUnk1E0;  // 0x1E0
};

u64 InitFF06F0(ObjFF06F0* self, u8* a1);

// 0x7100FF06F0
u64 InitFF06F0(ObjFF06F0* self, u8* a1) {
    alignas(16) u8 frame[0x30];
    u32 v0 = self->mUnk1C;
    u32 t0 = v0 & 0xF8u;
    u32 m6;
    u64 m5;
    if (t0 != 0xD8u) {
        m6 = v0;
        m5 = (u64)a1;
    } else {
        Pair2 p0 = Refresh(self, a1);
        u64 r0 = p0.x;
        m6 = self->mUnk1C;
        m5 = p0.y;
    }
    u32 m8;
    if ((m6 & 0xF8u) != 0xD8u) {
        m8 = 0;
    } else {
        u32 v3 = At<u8>((u8*)self->mUnk30, 0x41);
        u32 m7 = v3 == 0 ? 0 : 1;
        m8 = m7;
    }
    u64 v4 = self->mUnk88;
    u64 m15;
    if (v4 == 0) {
        m15 = m5;
    } else {
        Pair2 p1 = ((Pair2 (*)(u64, void*, u64))VtableEntry(v4, 0x10))(v4, (u8*)self + 0x80, (u64)m8);
        u64 r1 = p1.x;
        m15 = p1.y;
    }
    u32 v7 = self->mUnk1E0;
    void* m44;
    if ((u32)(v7 + 1) == 0) {
        m44 = a1;
    } else {
        u64 v8 = At<u64>(a1, 0x6F02B8);
        if (v8 == 0) {
            At<void*>(frame, 0x18) = (u8*)a1 + 0x6F02B8;  // cold
            EnsureRecords(a1, m15, 0);  // cold
            u32 v9 = self->mUnk1E0;  // cold
            if (!((u32)(v9 + 1) == 0)) {  // cold
                u64 v11 = At<u64>(At<u8*>(frame, 0x18), 0);  // cold
                u8* t3 = (u8*)((u64)&((u64*)(v11))[(u64)(u32)(v9 & 0x7FFu)]);  // cold
                u8* v12 = At<u8*>(t3, 0x10);  // cold
                if (v12 != 0) {  // cold
                    if (At<u32>(v12, 0) == v9) {  // cold
                        u32 v14 = At<u32>(v12, 0x10);  // cold
                        if (v14 != 2) {  // cold
                            u32 t4 = t0 == 0xD8u;  // cold
                            if (v14 != t4) {  // cold
                                u64 v15 = At<u64>(v12, 0x18);  // cold
                                At<u32>(v12, 0x10) = t4;  // cold
                                At<u64>(v12, 0x18) = v15 | 0x4000000ull;  // cold
                            }
                        }
                    }
                }
            }
        } else {
            u8* t7 = (u8*)((u64)&((u64*)(v8))[(u64)(u32)(v7 & 0x7FFu)]);
            u8* v16 = At<u8*>(t7, 0x10);
            if (v16 != 0) {
                if (At<u32>(v16, 0) == v7) {
                    u32 v18 = At<u32>(v16, 0x10);
                    if (v18 != 2) {
                        u32 t8 = t0 == 0xD8u;
                        if (v18 != t8) {
                            u64 v19 = At<u64>(v16, 0x18);
                            At<u32>(v16, 0x10) = t8;
                            At<u64>(v16, 0x18) = v19 | 0x4000000ull;
                        }
                    }
                }
            }
        }
        m44 = a1;
    }
    return Fn_71003417E4(self, m44, 0);
}
