// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Obj568158 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
};

void* Init568158(Obj568158* self, u8* a1, u8* a2, u8* a3, u8* a4);

// 0x7100568158
void* Init568158(Obj568158* self, u8* a1, u8* a2, u8* a3, u8* a4) {
    void* m0;
    if ((u64)a4 == 0) {
        m0 = a4;
    } else {
        At<u32>(a4, 0x8) = At<u32>(a4, 0x8) + 1;
        m0 = a4;
    }
    u64 v1 = At<u64>(a3, 0x10);
    u64 v2 = At<u64>(m0, 0x10);
    if (v2 != v1) {
        if (v2 != 0) {
            u32 v3 = At<u32>(v2, 0x8);
            At<u32>(v2, 0x8) = v3 - 1;
            if ((s32)v3 <= (s32)1) {
                ((void (*)(u64))VtableEntry(v2, 0x8))(v2);  // cold
            }
        }
        At<u64>(m0, 0x10) = v1;
        if (v1 != 0) {
            At<u32>(v1, 0x8) = At<u32>(v1, 0x8) + 1;
        }
    }
    void* m62;
    if ((u64)a2 != 0) {
        u64 v7 = At<u64>(a2, 0x10);  // cold
        if (!(v7 == (u64)m0)) {  // cold
            if (v7 != 0) {  // cold
                u32 v8 = At<u32>(v7, 0x8);  // cold
                At<u32>(v7, 0x8) = v8 - 1;  // cold
                if ((s32)v8 <= (s32)1) {  // cold
                    ((void (*)(u64))VtableEntry(v7, 0x8))(v7);  // cold
                }
            }
            At<void*>(a2, 0x10) = m0;  // cold
            At<u32>(m0, 0x8) = At<u32>(m0, 0x8) + 1;  // cold
        }
        m62 = a1;  // cold
    } else {
        u64 v12 = self->mUnk20;
        if (!(v12 == (u64)m0)) {
            if (v12 != 0) {
                u32 v13 = At<u32>(v12, 0x8);
                At<u32>(v12, 0x8) = v13 - 1;
                if ((s32)v13 <= (s32)1) {
                    ((void (*)(u64))VtableEntry(v12, 0x8))(v12);  // cold
                }
            }
            At<void*>(self, 0x20) = m0;
            At<u32>(m0, 0x8) = At<u32>(m0, 0x8) + 1;
        }
        u64 t7 = (u64)a1 + (u64)At<u16>(a1, 0x16);
        At<u32>(t7, 0x4) = At<u32>(t7, 0x4) | (At<u32>(t7, 0x8) & 0x3Eu);
        m62 = a1;
    }
    u64 t10 = (u64)m62 + (u64)At<u16>(m62, 0x16);
    At<u32>(t10, 0x4) = At<u32>(t10, 0x4) | (At<u32>(t10, 0x8) & 0x3Eu);
    u32 v23 = At<u32>(m0, 0x8);
    At<u32>(m0, 0x8) = v23 - 1;
    if (!((u64)m0 == 0)) {
        if ((s32)v23 <= (s32)1) {
            ((void (*)(void*))VtableEntry(m0, 0x8))(m0);  // warm 1
        }
    }
    return m0;
}
