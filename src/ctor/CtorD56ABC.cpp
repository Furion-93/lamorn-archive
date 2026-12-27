// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/RawMemory.h"

void Fn_7100D57550(void*, void*) __asm__("Fn_7100D57550");
void Fn_7100D575A8(void*, void*) __asm__("Fn_7100D575A8");

struct ObjD56ABC {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u64 mUnk08;  // 0x08
};

void* InitD56ABC(ObjD56ABC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100D56ABC
void* InitD56ABC(ObjD56ABC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                 f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    void* m39;
    void* m40;
    if ((u64)self == (u64)a1) {
        m39 = self;
        m40 = a1;
    } else {
        u64 v0 = self->mUnk08;  // warm 1
        u64 v1 = (u64)(s32)self->mUnk00;  // warm 1
        u64 m20;
        if ((u32)v1 == 0) {
            m20 = v0;
        } else {
            u64 t0 = v0 + (v1 << 4);
            u64 l11 = v0;
#pragma nounroll
            for (;;) {  // cold
                if ((s32)DROP_REF_COUNT(At<u64>(l11, 0x8)) <= 0) {  // cold
                    u64 v3 = At<u64>(l11, 0x8);  // cold
                    Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
                    u64 y0 = p0.y;  // cold
                }  // cold
                if ((u64)((u64)l11 + 0x10) == t0) {  // cold
                    break;  // cold
                }  // cold
                l11 = (u64)l11 + 0x10;  // cold
            }  // cold
            m20 = self->mUnk08;
        }
        self->mUnk00 = 0;  // warm 1
        if (m20 != 0) {
            HeapFree((void*)m20);  // cold
        }
        self->mUnk00 = At<u32>(a1, 0);  // warm 1
        self->mUnk04 = At<u32>(a1, 0x4);  // warm 1
        self->mUnk08 = At<u64>(a1, 0x8);  // warm 1
        At<u64>(a1, 0) = 0;  // warm 1
        At<u64>(a1, 0x8) = 0;  // warm 1
        m39 = self;  // warm 1
        m40 = a1;  // warm 1
    }
    Fn_7100D57550((u8*)m39 + 0x10, (u8*)m40 + 0x10);
    Fn_7100D575A8((u8*)m39 + 0x20, (u8*)m40 + 0x20);
    return m39;
}
