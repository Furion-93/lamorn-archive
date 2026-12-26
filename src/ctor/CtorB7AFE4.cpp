// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapOwner.h"
#include "util/RawMemory.h"

u64 FreeGameMemory(u64) __asm__("Fn_71000FBF14");
void GetSystemTick() __asm__("_ZN2nn2os13GetSystemTickEv");

struct ObjB7AFE4 {
    u8 mPad00[0x118];
    u64 mUnk118;  // 0x118
    u64 mUnk120;  // 0x120
    u8 mPad128[0x10];
    u32 mUnk138;  // 0x138
};

void InitB7AFE4(ObjB7AFE4* self, f32 f0);

// 0x7100B7AFE4
void InitB7AFE4(ObjB7AFE4* self, f32 f0) {
    u64 v0 = self->mUnk118;
    u64 v1 = self->mUnk120;
    if (v0 != v1) {
        u64 l2 = v0;
        for (;;) {
            GetSystemTick();
            u64 v2 = At<u64>(l2, 0x10);
            u64 v4 = At<u64>(At<u64>(l2, 0x20), 0);
            u64 r1 = ((u64 (*)(u64, u64, u64))VtableEntry(v2, 0x18))(v2, v4, 0);
            u64 m29;
            if ((((u32)r1 >> 0) & 1) != 0) {
                u64 v7 = At<u64>(l2, 0x20);  // warm 1
                u64 m11;  // warm 1
                if (v7 == 0) {  // warm 1
                    m11 = v7;
                } else {  // warm 1
                    u64 t4 = (u64)HeapOwner((void*)v7);
                    u64 m5;
                    if (t4 == 0) {
                        m5 = v7;
                    } else {
                        Pair2 p2 = ((Pair2 (*)(u64, u64))VtableEntry(t4, 0x30))(t4, v7);
                        m5 = p2.y;
                    }
                    m11 = m5;
                }
                u64 v14 = At<u64>(l2, 0x8);  // warm 1
                u64 v15 = self->mUnk118;  // warm 1
                u64 m12;  // warm 1
                if (v15 != l2) {  // warm 1
                    m12 = v14;
                } else {  // warm 1
                    self->mUnk118 = v14;
                    m12 = At<u64>(l2, 0x8);
                }
                At<u64>(At<u64>(l2, 0), 0x8) = m12;  // warm 1
                At<u64>(At<u64>(l2, 0x8), 0) = At<u64>(l2, 0);  // warm 1
                if ((s32)DROP_REF_COUNT(At<u64>(l2, 0x18)) <= 0) {  // warm 1
                    u64 v21 = At<u64>(l2, 0x18);  // cold
                    ((void (*)(u64))VtableEntry(v21, 0x8))(v21);  // cold
                }
                FreeGameMemory(l2);  // warm 1
                u32 v24 = self->mUnk138;  // warm 1
                self->mUnk138 = v24 - 1;  // warm 1
                __atomic_add_fetch(&At<u32>(self, 0x144), 1, __ATOMIC_ACQ_REL);  // warm 1
                m29 = v14;  // warm 1
            } else {
                m29 = At<u64>(l2, 0x8);  // warm 300
            }
            u64 v26 = self->mUnk120;
            if (m29 == v26) {
                break;
            } else {
                l2 = m29;
                continue;
            }
        }
    }

}
