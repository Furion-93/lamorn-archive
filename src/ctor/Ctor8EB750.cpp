// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Opaque.h"
#include "util/RawMemory.h"

bool Fn_7100D61994(u64, void*) __asm__("Fn_7100D61994");

struct Obj8EB750 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

Pair2 Init8EB750(Obj8EB750* self, u8* a1, u64 a2, f32 f0);

void* AssignKeyRef28AB80(void* dst, const void* src) __asm__("_ZN21OptKeyRefRecord28AB80aSERKS_");

// 0x71008EB750
[[gnu::cold]] Pair2 Init8EB750(Obj8EB750* self, u8* a1, u64 a2, f32 f0) {
    alignas(16) u8 frame[0x10];
    u8* v0 = (u8*)(At<u64>(a1, 0));
    u8* v1 = (u8*)(At<u64>(a1, 0x8));
    u8* v2 = (u8*)(self->mUnk00);
    u8* m28;
    u8* m30;
    u8* v3 = (u8*)(self->mUnk08);
    if (((u64)v2 != (u64)v0) ? (u64)(self->mUnk08) != (u64)v1 : 0) {
        u8* m13;
        u8* m14;
        u8* l2 = v0;
        u8* l3 = v1;
        u8* l4 = v2;
        u8* l5 = v3;
        for (;;) {  // warm
            At<u64>(frame, 0) = (u64)l4;  // cold
            At<u64>(frame, 0x8) = (u64)l5;  // cold
            bool r0 = Fn_7100D61994(a2, (frame + 0));  // cold
            u8* m4;  // cold
            u8* m2;  // cold
            u8* m5;  // cold
            u8* m3;  // cold
            if (!r0) {  // cold
                m4 = (u8*)((u64)(u8*)(l4 + 0x4));  // cold
                m2 = l2;  // cold
                m5 = (u8*)((u64)(u8*)(l5 + 0x30));  // cold
                m3 = l3;  // cold
            } else {
                u8* p2 = l2 - 4;  // cold
                u8* p3 = Opaque(l3 - 0x30);  // cold
                if ((u64)l4 != (u64(p2))) {  // cold
                    if ((u64)l5 != (u64(p3))) {  // cold
                        At<u32>((void*)l4, 0) = At<u32>((void*)p2, 0);  // cold
                        AssignKeyRef28AB80(l5, p3);  // cold
                    }
                }
                m4 = l4;  // cold
                m2 = (u8*)((u64)p2);  // cold
                m5 = l5;  // cold
                m3 = (u8*)((u64)p3);  // cold
            }
            if (((u64)m4 == (u64)m2) || ((u64)m5 == (u64)m3)) {
                m13 = m2;  // cold
                m14 = m3;  // cold
                break;  // cold
            }
            l2 = m2;  // cold
            l3 = m3;  // cold
            l4 = m4;  // cold
            l5 = m5;  // cold
        }
        m28 = m13;
        m30 = m14;
    } else {
        m28 = v0;
        m30 = v1;
    }
    return Pair2{(u64)m28, (u64)m30};
}
