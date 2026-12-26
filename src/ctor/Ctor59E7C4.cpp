// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
void Fn_7100019F00(u64) __asm__("Fn_7100019F00");
u64 Fn_710059E974(u64, void*, void*) __asm__("Fn_710059E974");
void Fn_710059EC20(u64, void*, void*) __asm__("Fn_710059EC20");
u64 AcquireAsset(u64) __asm__("_Z12AcquireAssetP11AssetObject");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj59E7C4;

u32 Fn_710059E7C4(Obj59E7C4* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_710059E7C4");

struct Result {
    u8 mData[0x18];
};

// 0x710059E7C4
u32 Fn_710059E7C4(Obj59E7C4* self, u8* a1, u8* a2, f32 f0) {
    alignas(16) u8 frame[0x40];
    At<void*>(frame, 0x8) = (u8*)a2 + 0x14;
    u8* t0 = (u8*)((u64)((u64)((frame + 0x10)) | 4));
    u64 l2 = (u64)self;
    for (;;) {  // warm
        u32 v0 = (u32)At<u8>((void*)l2, 0x38);  // warm 10
        void* m52;  // warm 10
        if (v0 == 0) {  // warm 10
            m52 = a1;  // warm 10
        } else {
            void* m46;  // warm 10
            u64 l5 = 0;  // warm 10
            u64 l6 = 0;  // warm 10
            for (;;) {  // warm 10
                u8* t1 = (u8*)(At<u64>((void*)l2, 0x58) + l6);  // warm 10
                u8* v2 = At<u8*>(t1, 0x68);  // warm 10
                void* m42;  // warm 10
                if (v2 != 0) {  // warm 10
                    if (((u32)At<u8>(v2, 0x8)) == 0) {  // warm 10
                        AcquireAsset(At<u64>(v2, 0));  // warm 10
                        At<u8>(v2, 0x8) = 1;  // warm 10
                    }
                    m42 = a1;  // warm 10
                } else {
                    u32 v5 = (u32)At<u16>(t1, 0x1E);  // warm 10
                    void* m38;  // warm 10
                    if (v5 == 0) {  // warm 10
                        u64 r1 = AllocTagged(0x10, kAllocTag, 0);  // warm 10
                        u32 v6 = At<u32>(t1, 0x30);  // warm 10
                        u8* v7 = At<u8*>(frame, 0x8);  // warm 10
                        At<u32>(frame, 0x10) = v6;  // warm 10
                        u64 v8 = At<u64>(a2, 0x28);  // warm 10
                        u64 v9 = At<u64>(v7, 0);  // warm 10
                        u64 v10 = At<u64>(v7, 0x8);  // warm 10
                        u64 v11 = At<u64>(t1, 0x34);  // warm 10
                        u64 v12 = At<u64>(t1, 0x3C);  // warm 10
                        At<u64>(frame, 0x38) = v8;  // warm 10
                        At<u64>(frame, 0x24) = v9;  // warm 10
                        At<u64>(frame, 0x2C) = v10;  // warm 10
                        At<u64>(t0, 0) = v11;  // warm 10
                        At<u64>(t0, 0x8) = v12;  // warm 10
                        u64 v14 = (u64)VtableEntry(a1, 0x20);  // warm 10
                        new ((void*)r1) Result(((Result (*)(void*, void*))v14)(a1, (frame + 0x10))); u64 r2 = 0;   // built into the new 0x10 block (x8 = x0 of operator new)  // warm 10
                        u64 v15 = At<u64>(t1, 0x68);  // warm 10
                        u64 m22;  // warm 10
                        if (v15 == r1) {  // warm 10
                            m22 = r1;  // warm 10
                        } else {
                            At<u64>(t1, 0x68) = r1;  // warm 10
                            u64 m15;  // warm 10
                            if (v15 == 0) {  // warm 10
                                m15 = r1;  // warm 10
                            } else {
                                Fn_7100019F00(v15);  // warm 10
                                HeapFree((void*)v15);  // warm 10
                                m15 = At<u64>(t1, 0x68);  // warm 10
                            }
                            m22 = m15;  // warm 10
                        }
                        if (m22 != 0) {  // warm 10
                            if (((u32)At<u8>((void*)m22, 0x8)) == 0) {  // warm 10
                                AcquireAsset(At<u64>((void*)m22, 0));  // warm 10
                                At<u8>((void*)m22, 0x8) = 1;  // warm 10
                            }
                        }
                        m38 = a1;  // warm 10
                    } else {
                        m38 = a1;  // warm 10
                    }
                    m42 = m38;  // warm 10
                }
                if ((u64)((u64)l5 + 0x1) < (u64)((u32)At<u8>((void*)l2, 0x38))) {  // warm 10
                    l5 = (u64)((u64)l5 + 0x1);  // warm 10
                    l6 = (u64)((u64)l6 + 0x70);  // warm 10
                    continue;  // warm 10
                }
                m46 = m42;  // warm 10
                break;  // warm 10
            }
            m52 = m46;  // warm 10
        }
        u64 v26 = At<u64>((void*)l2, 0xC8);  // warm 10
        if (v26 != 0) {  // warm 10
            Fn_710059EC20(v26, m52, a2);  // warm 10
        }
        u64 v27 = At<u64>((void*)l2, 0x98);  // warm 10
        if (v27 != 0) {  // warm 10
            Fn_710059E974(v27, m52, a2);  // warm 10
        }
        u64 v28 = At<u64>((void*)l2, 0xC0);  // warm 10
        if (v28 == 0) {  // warm 10
            break;  // warm 10
        }
        l2 = v28;  // warm 10
    }
    return 1;
}
