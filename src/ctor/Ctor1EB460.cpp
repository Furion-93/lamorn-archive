// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
Result Fn_7100159000(void*, u32) __asm__("Fn_7100159000");
void Fn_7100159618(void*, u32) __asm__("Fn_7100159618");
Result Fn_710015A42C(void*, u32) __asm__("Fn_710015A42C");
void Fn_Block29AE18_C1Ev(void*) __asm__("_ZN11Block29AE18C1Ev");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_Init1EBB18(void*, u32, void*) __asm__("_Z10Init1EBB18P9Obj1EBB18mm");
void Fn_OptRefValue15CDC0_aSERKS_(u64, void*) __asm__("_ZN17OptRefValue15CDC0aSERKS_");
void Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");

struct Obj1EB460 {
    u8 mData[1];
};

void Init1EB460(Obj1EB460* self, u64 a1);

// 0x71001EB460
void Init1EB460(Obj1EB460* self, u64 a1) {
    alignas(16) u8 frame[0x190];
    Fn_Block29AE18_C1Ev((frame + 0x70));
    At<u32>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x8) = 0x3F800000BF800000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F80000000000000;
    At<u64>(frame, 0x10) = 0x0;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u32>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x8) = 0xBF800000BF800000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x0;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u32>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u64>(frame, 0x10) = 0x0;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u32>(frame, 0x10) = 0x0;
    At<u64>(frame, 0x8) = 0xBF8000003F800000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F800000;
    At<u64>(frame, 0x10) = 0x0;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    Fn_7100159618((frame + 0x70), 0x0);
    Fn_7100159618((frame + 0x70), 0x1);
    Fn_7100159618((frame + 0x70), 0x2);
    Fn_7100159618((frame + 0x70), 0x2);
    Fn_7100159618((frame + 0x70), 0x1);
    Fn_7100159618((frame + 0x70), 0x3);
    At<u64>(frame, 0x8) = 0x3F800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F80000000000000;
    At<u64>(frame, 0x10) = 0x3F800000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x3F800000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u64>(frame, 0x10) = 0x3F800000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F800000;
    At<u64>(frame, 0x10) = 0x3F800000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    Fn_7100159618((frame + 0x70), 0x4);
    Fn_7100159618((frame + 0x70), 0x5);
    Fn_7100159618((frame + 0x70), 0x6);
    Fn_7100159618((frame + 0x70), 0x6);
    Fn_7100159618((frame + 0x70), 0x5);
    Fn_7100159618((frame + 0x70), 0x7);
    At<u64>(frame, 0x8) = 0x3F800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F80000000000000;
    At<u64>(frame, 0x10) = 0x40000000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x40000000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u64>(frame, 0x10) = 0x40000000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F800000;
    At<u64>(frame, 0x10) = 0x40000000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    Fn_7100159618((frame + 0x70), 0x8);
    Fn_7100159618((frame + 0x70), 0x9);
    Fn_7100159618((frame + 0x70), 0xA);
    Fn_7100159618((frame + 0x70), 0xA);
    Fn_7100159618((frame + 0x70), 0x9);
    Fn_7100159618((frame + 0x70), 0xB);
    At<u64>(frame, 0x8) = 0x3F800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F80000000000000;
    At<u64>(frame, 0x10) = 0x40400000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x40400000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u64>(frame, 0x10) = 0x40400000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F800000;
    At<u64>(frame, 0x10) = 0x40400000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    Fn_7100159618((frame + 0x70), 0xC);
    Fn_7100159618((frame + 0x70), 0xD);
    Fn_7100159618((frame + 0x70), 0xE);
    Fn_7100159618((frame + 0x70), 0xE);
    Fn_7100159618((frame + 0x70), 0xD);
    Fn_7100159618((frame + 0x70), 0xF);
    At<u64>(frame, 0x8) = 0x3F800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F80000000000000;
    At<u64>(frame, 0x10) = 0x40800000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x40800000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u64>(frame, 0x10) = 0x40800000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F800000;
    At<u64>(frame, 0x10) = 0x40800000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    Fn_7100159618((frame + 0x70), 0x10);
    Fn_7100159618((frame + 0x70), 0x11);
    Fn_7100159618((frame + 0x70), 0x12);
    Fn_7100159618((frame + 0x70), 0x12);
    Fn_7100159618((frame + 0x70), 0x11);
    Fn_7100159618((frame + 0x70), 0x13);
    At<u64>(frame, 0x8) = 0x3F800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F80000000000000;
    At<u64>(frame, 0x10) = 0x40A00000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF800000BF800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x10) = 0x40A00000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F8000003F800000;
    At<u64>(frame, 0x10) = 0x40A00000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    At<u64>(frame, 0x8) = 0xBF8000003F800000;
    At<u32>(frame, 0x10) = 0x0;
    Fn_OptionalRecordBuilder_Begin((frame + 0x70), (frame + 0x8));
    At<u64>(frame, 0x8) = 0x3F800000;
    At<u64>(frame, 0x10) = 0x40A00000;
    Fn_Init1EBB18((frame + 0x70), 0x0, (frame + 0x8));
    Fn_7100159618((frame + 0x70), 0x14);
    Fn_7100159618((frame + 0x70), 0x15);
    Fn_7100159618((frame + 0x70), 0x16);
    Fn_7100159618((frame + 0x70), 0x16);
    Fn_7100159618((frame + 0x70), 0x15);
    Fn_7100159618((frame + 0x70), 0x17);
    new ((frame + 0x8)) Result(Fn_710015A42C((frame + 0x70), 0x0));
    Fn_7100128C90(self, (frame + 0x8));
    u32 v0 = (u32)At<u8>(frame, 0x68);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>(frame, 0x8);
        if (!((s32)v1 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(frame + 0x10);
            u64 l1 = 0x0;
            u64 l2 = (u64)(u64)(frame + 0x10);
            for (;;) {
                u64 v2 = At<u64>((void*)l2, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x0);
                ((void (*)(u64))v3)(l0);
                u64 v4 = (u64)(s32)At<u32>(frame, 0x8);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v4) {
                    u64 nl0 = (u64)((u64)l2 + 0x28);
                    u64 nl1 = (u64)((u64)l1 + 0x1);
                    u64 nl2 = (u64)((u64)l2 + 0x28);
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    break;
                }
            }
        }
    }
    new ((frame + 0x8)) Result(Fn_7100159000((frame + 0x70), 0x0));
    Fn_OptRefValue15CDC0_aSERKS_(a1, (frame + 0x8));
    u32 v5 = (u32)At<u8>(frame, 0x30);
    if (!(v5 == 0)) {
        u64 v6 = At<u64>(frame, 0x8);
        u64 v7 = At<u64>((void*)v6, 0x0);
        ((void (*)(void*))v7)((frame + 0x8));
    }
    u64 v8 = At<u64>(frame, 0x168);
    Fn_Free(v8);
    u64 v9 = At<u64>(frame, 0x80);
    Fn_Free(v9);
}
