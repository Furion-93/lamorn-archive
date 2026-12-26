// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/Heap.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void EnsureRecords(void*) __asm__("Fn_710017316C");
u64 Fn_710097A35C(void*, void*, void*, u64) __asm__("Fn_710097A35C");

struct ObjC31890 {
    u8 mPad00[0x140];
    u32 mUnk140;  // 0x140
    u8 mPad144[0x8C];
    u64 mUnk1D0;  // 0x1D0
};

void InitC31890(ObjC31890* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100C31890
void InitC31890(ObjC31890* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0xC70];
    u64 v0 = At<u64>(a1, 0x6F02B8);
    void* m70;
    if (v0 == 0) {
        m70 = self;  // cold
        goto tail0;  // cold
    } else {
        u32 v1 = self->mUnk140;
        if ((u32)(v1 + 1) == 0) {
            m70 = self;  // warm 1
            goto tail0;  // warm 1
        } else {
            u64 t1 = (u64)&((u64*)(v0))[((u64)v1 & 0x7FFull)];
            u64 v2 = At<u64>(t1, 0x10);
            if (v2 == 0) {
                m70 = self;  // warm 2
                goto tail0;  // warm 2
            } else {
                if (At<u32>(v2, 0) != v1) {
                    m70 = self;  // warm 3
                    goto tail0;  // warm 3
                } else {
                    At<u64>(frame, 0x998) = 0;
                    At<u64>(frame, 0x9A0) = 0;
                    At<void*>(frame, 0x80) = (frame + 0x4C);
                    At<void*>(frame, 0x9A8) = (frame + 0x94);
                    At<u32>(frame, 0x9B0) = 0;
                    At<u8>(frame, 0x9B4) = 0;
                    At<u32>(frame, 0x9B8) = 0;
                    At<u64>(frame, 0xC00) = 0;
                    At<u64>(frame, 0xC08) = 0;
                    At<void*>(frame, 0xC10) = (frame + 0x9BC);
                    At<u32>(frame, 0xC18) = 0xFFFFFFFF;
                    u64 v4 = At<u64>(v2, 0x178);
                    u64 v5 = At<u64>(v2, 0x1B8);
                    At<u32>(frame, 0x40) = 0;
                    At<u8>(frame, 0x44) = 0;
                    At<u32>(frame, 0x48) = 0;
                    At<u32>(frame, 0x88) = 0;
                    At<u8>(frame, 0x8C) = 0;
                    At<u32>(frame, 0x90) = 0;
                    At<u64>(frame, 0x70) = 0;
                    At<u64>(frame, 0x78) = 0;
                    u64 v7 = At<u64>(At<u64>(v4, 0), 0x20);
                    new (frame + 0xC) Result(((Result (*)(u64, u64, void*, u64, f32))v7)(v4, v0, (u8*)v2 + 0x10, 3, 0.0f));
                    u64 v8 = At<u64>(a1, 0x6F02B8);
                    u64 m4;
                    if (v8 == 0) {
                        EnsureRecords(a1);  // warm 4
                        m4 = At<u64>(a1, 0x6F02B8);  // warm 4
                    } else {
                        m4 = v8;
                    }
                    At<u32>(frame, 0xC3C) = At<u32>(v2, 0);
                    u64 v12 = At<u64>(At<u64>(v5, 0), 0x10);
                    ((u64 (*)(u64, u64, u64, void*, void*, u64, void*))v12)(v5, m4, 0, frame + 0xC, frame + 0xC3C, a2, frame + 0x40);
                    u64 v13 = self->mUnk1D0;
                    if (v13 != 0) {
                        u64 l0 = v13;
                        for (;;) {
                            u64 v14 = At<u64>(l0, 0x18);
                            u64 v15 = At<u64>(l0, 0x20);
                            u64 v16 = At<u64>(l0, 0x28);
                            u64 t2 = (u64)(v14 + (u64)((s64)v16 >> 1));
                            u64 m5;
                            if ((((u32)v16 >> 0) & 1) == 0) {
                                m5 = v15;
                            } else {
                                u64 t3 = (u64)((u8*)At<u64>(t2, 0)) + v15;
                                m5 = At<u64>(t3, 0);
                            }
                            u64 v19 = At<u64>(l0, 0x10);
                            ((u64 (*)(u64, void*, void*, void*))m5)(t2, a1, self, frame + 0x40);
                            if (v19 == 0) {
                                break;
                            }
                            l0 = v19;
                        }
                    }
                    u64 v20 = At<u64>(frame, 0xC08);
                    if (v20 != 0) {
                        HeapFree((void*)v20);  // warm 5
                    }
                    u64 v27 = At<u64>(frame, 0x9A0);
                    if (v27 != 0) {
                        HeapFree((void*)v27);  // warm 8
                    }
                    u64 v34 = At<u64>(frame, 0x78);
                    if (v34 != 0) {
                        HeapFree((void*)v34);  // warm 11
                    }
                    return;
                }
            }
        }
    }
    tail0:;
    {
        Fn_710097A35C((u8*)m70 + 0x1D0, a1, m70, a2);
        return;
    }
}
