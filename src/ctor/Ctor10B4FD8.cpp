// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017EAC48[] __asm__("g_71017EAC48");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));

struct Obj10B4FD8 {
    void* mVtable;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x18];
    u64 mUnk50;  // 0x50
    u8 mPad58[0x8];
    u64 mUnk60;  // 0x60
    u8 mPad68[0x18];
    u64 mUnk80;  // 0x80
    u8 mPad88[0x8];
    u64 mUnk90;  // 0x90
};

void Init10B4FD8(Obj10B4FD8* self);

// 0x71010B4FD8
void Init10B4FD8(Obj10B4FD8* self) {
    u64 v0 = self->mUnk90;
    self->mVtable = Vtable_71017EAC48;
    u64 v1 = self->mUnk80;
    if (v1 != v0) {
        if (v0 != 0) {
            u64 v2 = At<u64>(G_710182C348, 0);
            u8* v3 = At<u8*>(G_710182C348, 0x10);
            u8* t3 = (u8*)((u64)(v3) + (((v0 - v2) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v4 = At<u64>(t3, 0);
            u64 v5 = At<u64>(G_710182C348, 0x20);
            u64 t4 = (v4 == 0) ? v5 : v4;
            if (t4 != 0) {
                u8* v6 = At<u8*>(t4, 0);
                u64 v7 = At<u64>(v6, 0x30);
                ((void (*)(u64, u64))v7)(t4, v0);
            }
        }
    } else {
        At<void*>(self, 0x80) = (u8*)self + 0x78;
    }
    u64 v8 = self->mUnk60;
    u64 v9 = self->mUnk50;
    if (v9 != v8) {
        if (v8 != 0) {
            u64 v10 = At<u64>(G_710182C348, 0);
            u8* v11 = At<u8*>(G_710182C348, 0x10);
            u8* t8 = (u8*)((u64)(v11) + (((v8 - v10) >> 17) & 0x7FFFFFFFFFF8ull));
            u64 v12 = At<u64>(t8, 0);
            u64 v13 = At<u64>(G_710182C348, 0x20);
            u64 t9 = (v12 == 0) ? v13 : v12;
            u64 m23;
            if (t9 == 0) {
                m23 = v8;
            } else {
                u8* v14 = At<u8*>(t9, 0);  // warm 10
                u64 v15 = At<u64>(v14, 0x30);  // warm 10
                Pair2 p1 = ((Pair2 (*)(u64, u64))v15)(t9, v8);  // warm 10
                m23 = p1.y;  // warm 10
            }
        }
    } else {
        At<void*>(self, 0x50) = (u8*)self + 0x48;
    }
    u8* v16 = (u8*)self->mUnk30;
    if (v16 != 0) {
        u32 t10 = __atomic_fetch_sub(&At<u32>(v16, 0x8), 1, __ATOMIC_ACQ_REL);
        u32 m38 = t10 != 1;
        if (m38 == 0) {
            u64 v17 = self->mUnk30;
            if (v17 != 0) {
                u64 v18 = At<u64>(G_710182C348, 0);
                u8* v19 = At<u8*>(G_710182C348, 0x10);
                u8* t17 = (u8*)((u64)(v19) + (((v17 - v18) >> 17) & 0x7FFFFFFFFFF8ull));
                u64 v20 = At<u64>(t17, 0);
                u64 v21 = At<u64>(G_710182C348, 0x20);
                u64 t18 = (v20 == 0) ? v21 : v20;
                u64 m44;
                if (t18 == 0) {
                    m44 = v17;
                } else {
                    u8* v22 = At<u8*>(t18, 0);
                    u64 v23 = At<u64>(v22, 0x30);
                    Pair2 p2 = ((Pair2 (*)(u64, u64))v23)(t18, v17);
                    m44 = p2.y;
                }
            }
        }
    }
    ReleaseRefAt((u8*)self + 0x20);
    u64 v28 = At<u64>(G_710182C348, 0);
    u8* v29 = At<u8*>(G_710182C348, 0x10);
    u8* t26 = (u8*)((u64)(v29) + ((((u64)self - v28) >> 17) & 0x7FFFFFFFFFF8ull));
    u64 v30 = At<u64>(t26, 0);
    u64 v31 = At<u64>(G_710182C348, 0x20);
    u64 t27 = (v30 == 0) ? v31 : v30;
    if (t27 == 0) {
        return;
    }
    u8* v32 = At<u8*>(t27, 0);
    u64 v33 = At<u64>(v32, 0x30);
    ((u64 (*)(u64, void*, u64))v33)(t27, self, v33);
}
