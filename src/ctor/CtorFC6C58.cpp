// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

struct ObjFC6C58 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0xCC];
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x8];
    u64 mUnk108;  // 0x108
};

void InitFC6C58(ObjFC6C58* self);

// 0x7100FC6C58
void InitFC6C58(ObjFC6C58* self) {
    u64 v0 = self->mUnk108;
    if (self->mUnkF8 != v0) {
        if (v0 != 0) {  // cold
            HeapFree((void*)v0);  // cold
        }
    } else {
        At<void*>(self, 0xF8) = (u8*)self + 0xF0;
    }
    u32 v8 = self->mUnk28;
    if (!((s32)v8 < (s32)1)) {
        u64 l1 = 0;
        u64 l2 = (u64)((u64)self + 0x30);
        u64 l3 = (u64)v8;
        for (;;) {
            u64 v9 = At<u64>((void*)l2, 0x18);
            u64 v10 = At<u64>((void*)l2, 0x8);
            u64 m26;
            if (v10 != v9) {
                u64 m23;  // cold
                if (v9 == 0) {  // cold
                    m23 = l3;
                } else {  // cold
                    u64 t9 = (u64)HeapOwner((void*)v9);
                    u64 m20;
                    if (t9 == 0) {
                        m20 = l3;
                    } else {
                        ((u64 (*)(u64, u64))(At<u64>(At<u8*>((void*)t9, 0), 0x30)))(t9, v9);
                        m20 = (u64)self->mUnk28;
                    }
                    m23 = m20;
                }
                m26 = m23;  // cold
            } else {
                At<u64>((void*)l2, 0x8) = l2;
                m26 = l3;
            }
            if ((s64)(u64)((u64)l1 + 0x1) < (s64)(u64)(s32)(u32)m26) {
                l1 = (u64)((u64)l1 + 0x1);
                l2 = (u64)((u64)l2 + 0x30);
                l3 = m26;
                continue;
            }
            break;
        }
    }
}
