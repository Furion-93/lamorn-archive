// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void RemoveChild(void*, void*, u64) __asm__("Fn_71002AC260");
void Holder729814_Set(u64, u64) __asm__("_ZN12Holder7298143SetEP13Counted729814");

struct Obj7296AC {
    u8 mPad00[0x8];
    u32 mUnk08;  // 0x08
    u8 mPad0C[0x4];
    u64 mUnk10;  // 0x10
    u8 mPad18[0x10];
    u8 mUnk28;  // 0x28
    u8 mUnk29;  // 0x29
};

u32 Init7296AC(Obj7296AC* self, u8* a1, u64 a2);

// 0x71007296AC
u32 Init7296AC(Obj7296AC* self, u8* a1, u64 a2) {
    u64 l0 = (u64)self;
    u64 l1 = 0;
    u64 l2 = (u64)self + 0x20;
    for (;;) {
        u64 v0 = At<u64>(l2, 0);
        if (v0 == 0) {
            break;
        }
        l0 = l1;
        l1 = v0;
        l2 = (u64)v0 + 0x10;
    }
    if (l1 != 0) {
        Holder729814_Set(l1, a2);  // warm 1
    } else {
        RemoveChild(self, a1, a2);
    }
    u32 v1 = self->mUnk29;
    void* m65;
    if (v1 != 0) {
        m65 = a1;
    } else {
        u32 v2 = At<u16>(a1, 0x14);
        u8* t0 = (u8*)((u64)(a1) + (u64)v2);
        u64 v3 = At<u64>(t0, 0);
        bool t1 = v3 == 0;
        u64 m38;
        bool m39;
        if (v3 == 0) {
            u8* t2 = (u8*)((u64)(a1) + (u64)v2);  // cold
            At<void*>(t2, 0) = self;  // cold
            m38 = v3;  // cold
            m39 = t1;  // cold
        } else {
            u32 v4 = self->mUnk28;
            u32 v5 = At<u8>(v3, 0x28);
            u64 m29;
            bool m30;
            if (v5 > v4) {
                u8* t3 = (u8*)((u64)(a1) + (u64)v2);  // cold
                At<void*>(t3, 0) = self;  // cold
                m29 = v3;  // cold
                m30 = t1;  // cold
            } else {
                u64 m20;
                bool m21;
                u64 l3 = v3;
                for (;;) {
                    u64 v6 = At<u64>(l3, 0x10);
                    bool t4 = v6 == 0;
                    if (v6 == 0) {
                        At<void*>(l3, 0x10) = self;
                        u32 v7 = self->mUnk08;
                        self->mUnk08 = v7 + 1;
                        m20 = v6;
                        m21 = t4;
                        break;
                    }
                    u32 v8 = At<u8>(v6, 0x28);
                    if (v8 <= v4) {
                        l3 = v6;
                        continue;
                    }
                    if (v6 == (u64)self) {
                        m20 = (u64)self;  // cold
                        m21 = 0;  // cold
                        break;
                    }
                    u32 v9 = At<u32>(v6, 0x8);
                    At<u32>(v6, 0x8) = v9 - 1;
                    if ((s32)v9 <= (s32)1) {
                        ((void (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                    }
                    At<void*>(l3, 0x10) = self;
                    u32 v12 = self->mUnk08;
                    self->mUnk08 = v12 + 1;
                    m20 = v6;
                    m21 = t4;
                    break;
                }
                m29 = m20;
                m30 = m21;
            }
            m38 = m29;
            m39 = m30;
        }
        u64 v13 = self->mUnk10;
        if (v13 != m38) {
            if (v13 != 0) {
                u32 v14 = At<u32>(v13, 0x8);  // count 400
                At<u32>(v13, 0x8) = v14 - 1;  // count 400
                if ((s32)v14 <= (s32)1) {  // count 400
                    ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // cold
                }
            }
            self->mUnk10 = m38;
            if (!(m39)) {
                At<u32>(m38, 0x8) = At<u32>(m38, 0x8) + 1;
            }
        }
        self->mUnk29 = 1;
        m65 = a1;
    }
    u8* t10 = (u8*)((u64)((u64)m65 + (u64)At<u16>(m65, 0x16)));
    At<u32>(t10, 0x4) = At<u32>(t10, 0x4) | (At<u32>(t10, 0x8) & 0x3Eu);
    return 1;
}
