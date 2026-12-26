// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 ConstructAssetRef(u64, u64) __asm__("_ZN8AssetRefC1ERKS_");

struct ObjE67C60;

void Fn_7100E67C60(ObjE67C60* self, u64 a1, u64 a2, f32 f0) __asm__("Fn_7100E67C60");

// 0x7100E67C60
void Fn_7100E67C60(ObjE67C60* self, u64 a1, u64 a2, f32 f0) {
    u64 m23;
    if ((u64)self == (u64)a1) {
        m23 = (u64)self;  // cold
    } else {
        u64 m11;
        f32 l0 = f0;
        u64 l1 = (u64)self;
        u64 l2 = a2;
        u64 l3 = (u64)self;
        for (;;) {
            u64 nl2 = (u64)(u8*)l2 + 0x30;
            u64 nl3 = (u64)(u8*)l3 + 0x30;
            At<u8>((void*)l2, 0x18) = (u8)((u32)At<u8>((void*)l3, 0x18));
            u32 v1 = (u32)At<u8>((void*)l3, 0x18);
            u64 m4;
            if (v1 == 0) {
                m4 = l1;
            } else {
                u64 r0 = ConstructAssetRef(l2, l3);
                At<u64>((void*)l2, 0x10) = At<u64>((void*)l3, 0x10);
                m4 = r0;
            }
            u64 v3 = At<u64>((void*)l3, 0x20);
            At<u32>((void*)l2, 0x28) = At<u32>((void*)l3, 0x28);
            At<u64>((void*)l2, 0x20) = v3;
            if ((u64)((u8*)l3 + 0x30) != (u64)a1) {
                l1 = m4;
                l2 = nl2;
                l3 = nl3;
                continue;
            }
            m11 = m4;
            break;
        }
        m23 = m11;
    }
}
