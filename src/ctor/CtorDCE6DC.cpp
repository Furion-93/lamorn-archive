// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_7101786910[] __asm__("g_7101786910");

struct ObjDCE6DC {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
};

u64 InitDCE6DC(ObjDCE6DC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5);

// 0x7100DCE6DC
u64 InitDCE6DC(ObjDCE6DC* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    alignas(16) u8 frame[0x20];
    u64 m11;
    if ((u32)a4 != 0x15u) {
        u64 v0 = At<u64>(self, -0x10);  // cold
        At<u64>(frame, 0x18) = 0;  // cold
        At<u64>(frame, 0) = a2;  // cold
        u8* v1 = At<u8*>(v0, 0);  // cold
        At<u32>(frame, 0x8) = (u32)a3;  // cold
        At<u32>(frame, 0xC) = (u32)a4;  // cold
        At<u64>(frame, 0x10) = a5;  // cold
        u32 r0 = ((u32 (*)(u64, u64, void*))At<u64>(v1, 0x60))(v0, 0x17, (frame + 0x18));  // cold
        u64 m4;  // cold
        if ((((u32)r0 >> 0) & 1) == 0) {  // cold
            m4 = 0;  // cold
        } else {
            u64 v3 = At<u64>(frame, 0x18);  // cold
            u64 v4 = At<u64>(frame, 0);  // cold
            u32 v5 = At<u32>(frame, 0x8);  // cold
            u32 v6 = At<u32>(frame, 0xC);  // cold
            u64 v7 = At<u64>(frame, 0x10);  // cold
            u64 v9 = (u64)VtableEntry(v3, 0x10);  // cold
            u64 r1 = ((u64 (*)(u64, void*, u64, u64, u64, u64))v9)(v3, a1, v4, (u64)v5, (u64)v6, v7);  // cold
            m4 = r1;  // cold
        }
        m11 = m4;  // cold
    } else {
        u64 v10 = At<u64>(self, -0x10);
        u64 t0 = (u64)((u64)((u64)a1 + 0x7) & 0xFFFFFFFFFFFFFFF8ull);
        u64 t1 = (u64)(((u64)a2 > 8) ? (u64)a2 : 8);
        u8* v11 = At<u8*>(v10, 0);
        u64 t2 = t0 + 0x18ull;
        u64 r2 = ((u64 (*)(u64, u64, u64, u64, u64))At<u64>(v11, 0x28))(v10, t2, t1, a3, 0xFF);
        u64 m6;
        if (r2 == 0) {
            m6 = r2;
        } else {
            u8* t3 = (u8*)(r2 + t2);
            u64 t4 = r2 + t0;
            At<void*>(t3, -0x10) = (u8*)self + 0x8;
            At<void*>(t4, 0) = Vtable_7101786910;
            u32 v13 = self->mUnk08;
            u32 t5 = (u32)((u32)r2 - v13);
            At<u32>(t4, 0x10) = t5;
            At<u32>(t4, 0x14) = (u32)(u64)a1;
            m6 = t4;
        }
        m11 = m6;
    }
    return m11;
}
