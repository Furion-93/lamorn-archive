// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kStaticMeshContainerBlockVtable[] __asm__("g_7101785DF8");
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
void DestroyOwnedSet53FF80(u64) __asm__("_Z21DestroyOwnedSet53FF80P14OwnedSet53FF80");

struct ObjDC04B4 {
    void* mUnk00;  // 0x00
    u8 mPad08[0x18];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
};

u64 InitDC04B4(ObjDC04B4* self);

// 0x7100DC04B4
u64 InitDC04B4(ObjDC04B4* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = kStaticMeshContainerBlockVtable;
    if (v0 != 0) {
        self->mUnk40 = 0;
        DestroyOwnedSet53FF80(v0);
        u64 v1 = At<u64>(G_710182C348, 0);
        u64 t3 = (u64)(At<u8*>(G_710182C348, 0x10)) + (((v0 - v1) >> 17) & 0x7FFFFFFFFFF8ull);
        u64 v3 = At<u64>(t3, 0);
        u64 v4 = At<u64>(G_710182C368, 0);
        u64 t4 = (v3 == 0) ? v4 : v3;
        if (t4 != 0) {
            u64 v5 = At<u64>(t4, 0);
            ((void (*)(u64, u64))At<u64>(v5, 0x30))(t4, v0);
        }
    }
    u64 v7 = self->mUnk30;
    if ((s32)DROP_REF_COUNT(v7) <= 0) {
        u64 v8 = self->mUnk30;  // warm 1
        u64 v9 = At<u64>(v8, 0);  // warm 1
        ((void (*)(u64))At<u64>(v9, 0x8))(v8);  // warm 1
    }
    u64 v11 = self->mUnk20;
    u64 v12 = At<u64>(G_710182C368, 0);
    u64 m33;
    if (v11 != 0) {
        self->mUnk20 = 0;  // warm 1
        u64 v13 = At<u64>(G_710182C348, 0);  // warm 1
        u64 t12 = (u64)(At<u8*>(G_710182C348, 0x10)) + (((v11 - v13) >> 17) & 0x7FFFFFFFFFF8ull);  // warm 1
        u64 v15 = At<u64>(t12, 0);  // warm 1
        u64 t13 = (v15 == 0) ? v12 : v15;  // warm 1
        u64 m26;  // warm 1
        if (t13 == 0) {  // warm 1
            m26 = v12;  // cold
        } else {  // warm 1
            u64 v16 = At<u64>(t13, 0);  // cold
            u64 v17 = At<u64>(v16, 0x30);  // cold
            ((void (*)(u64, u64))v17)(t13, v11);  // cold
            m26 = At<u64>(G_710182C368, 0);  // cold
        }
        m33 = m26;  // warm 1
    } else {
        m33 = v12;
    }
    u64 v19 = At<u64>(G_710182C348, 0);
    u8* v20 = At<u8*>(G_710182C348, 0x10);
    u64 t17 = (u64)(v20) + ((((u64)self - v19) >> 17) & 0x7FFFFFFFFFF8ull);
    u64 v21 = At<u64>(t17, 0);
    u64 t18 = (v21 == 0) ? m33 : v21;
    if (t18 == 0) {
        return t18;  // cold
    }
    u64 v23 = At<u64>(At<u64>(t18, 0), 0x30);
    return ((u64 (*)(u64, void*, u64))v23)(t18, self, v23);
}
