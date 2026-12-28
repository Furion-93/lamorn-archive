// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"
#include "util/HeapOwner.h"

extern u8 Vtable_71017BDA60[] __asm__("g_71017BDA60");
void DestroySharedArrays(u64) __asm__("_ZN12SharedArraysD1Ev");

struct ObjF03B90 {
    void* mVtable;  // 0x00
    u8 mUnk08;  // 0x08
    u8 mPad09[0x7];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mPad29[0x7];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
};

u64 InitF03B90(ObjF03B90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100F03B90
u64 InitF03B90(ObjF03B90* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
               f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u8* v0 = (u8*)(self->mUnk40);
    u64 v1 = (u64)(s32)self->mUnk38;  // cold
    u8* m24;  // cold
    if ((u32)v1 == 0) {  // cold
        m24 = v0;  // cold
    } else {
        u8* l8 = (u8*)((u64)self);
        u8* l9 = v0;
        u64 l11 = v1 << 4;
        u8* l12 = (u8*)(((u64)(v0 + 0x8)));
        for (;;) {
            u8* nl12 = (u8*)(((u64)(l12 + 0x10)));  // count 100000
            asm("" : "+r"(nl12));  // count 100000
            u32 v2 = (u32)At<u8>((void*)l12, -8);  // count 100000
            u8* m10;  // count 100000
            u8* m11;  // count 100000
            if (v2 == 0) {  // count 100000
                m10 = l8;
                m11 = l9;
            } else {
                u8* v3 = (u8*)(At<u64>((void*)l12, 0));  // count 100000
                u8* m4;  // count 100000
                u8* m5;  // count 100000
                if ((u64)v3 == 0) {  // count 100000
                    m4 = v3;
                    m5 = l9;
                } else {
                    u8* v4 = At<u8*>((void*)v3, 0);  // count 100000
                    Pair2 p0 = ((Pair2 (*)(u64, u64))At<u64>(v4, 0x8))((u64)v3, (u64)l9);  // count 100000
                    m4 = (u8*)(p0.x);  // count 100000
                    m5 = (u8*)(p0.y);
                }
                m10 = m4;
                m11 = m5;
            }
            u64 t1 = l11 - 0x10ull;  // warm 10
            asm volatile("" : "+r"(t1));  // warm 10
            if (l11 == 0x10ull) {  // warm 10
                break;  // warm 10
            }
            l8 = m10;  // warm 10
            l9 = m11;  // warm 10
            l11 = t1;  // warm 10
            l12 = nl12;  // warm 10
        }
        u8* v6 = (u8*)(self->mUnk40);  // warm 10
        m24 = v6;  // warm 10
    }
    u8* m36;  // warm 10
    if ((u64)m24 != 0) {  // warm 10
        u8* t6 = (u8*)HeapOwner((void*)(u64)m24);  // warm 10
        u8* m30;  // warm 10
        if ((u64)t6 == 0) {  // warm 10
            m30 = m24;  // warm 10
        } else {
            u8* v11 = At<u8*>((void*)t6, 0);  // warm 10
            u64 v12 = At<u64>(v11, 0x30);  // warm 10
            Pair2 p1 = ((Pair2 (*)(u64, u64))v12)((u64)t6, (u64)m24);  // warm 10
            m30 = (u8*)(p1.y);  // warm 10
        }
        m36 = m30;  // warm 10
    } else {
        m36 = m24;  // warm 10
    }
    self->mVtable = Vtable_71017BDA60;
    u32 v13 = (u32)self->mUnk28;
    if (v13 != 0) {  // cold
        u8* v14 = (u8*)(self->mUnk30);  // warm 2
        u8* m42;  // warm 2
        if ((u64)v14 == 0) {  // warm 2
            m42 = m36;  // warm 2
        } else {
            u8* v15 = At<u8*>((void*)v14, 0);  // warm 2
            u64 v16 = At<u64>(v15, 0x8);  // warm 2
            Pair2 p2 = ((Pair2 (*)(u64, u64))v16)((u64)v14, (u64)m36);  // warm 2
            m42 = (u8*)(p2.y);  // warm 2
        }
    }
    if (((u32)self->mUnk08) != 0) {
        u64 v18 = self->mUnk10;  // warm 3
        if (v18 != 0) {  // warm 3
            DestroySharedArrays(v18);  // warm 3
            u8* t11 = (u8*)HeapOwner((void*)v18);  // count 188
            if ((u64)t11 != 0) {  // count 188
                u8* v23 = At<u8*>((void*)t11, 0);  // count 185
                u64 v24 = At<u64>(v23, 0x30);  // count 185
                ((void (*)(u64, u64))v24)((u64)t11, v18);  // count 185
            }
        }
    }
    u8* t16 = (u8*)HeapOwner((void*)(u64)self);  // count 197
    if ((u64)t16 == 0) {  // count 197
        return (u64)t16;
    }
    u64 v30 = (u64)VtableEntry(t16, 0x30);  // count 100000
    return ((u64 (*)(u64, void*, u64))v30)((u64)t16, self, v30);  // count 100000
}
