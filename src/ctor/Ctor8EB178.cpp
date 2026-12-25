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
void Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
Result Fn_710015A42C(void*, u32) __asm__("Fn_710015A42C");
void Fn_Block29AE18_C1Ev(void*) __asm__("_ZN11Block29AE18C1Ev");
void Fn_Free(u64) __asm__("_Z4FreePv");
void Fn_OptRefValue15CDC0_aSERKS_(void*, void*) __asm__("_ZN17OptRefValue15CDC0aSERKS_");
void Fn_OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");

struct Obj8EB178 {
    u8 mPad0[0x654];
    u32 mUnk654;  // 0x654
    u32 mUnk658;  // 0x658
    u8 mPad65C[0xC];
    u8 mUnk668;  // 0x668
    u8 mPad669[0x3];
    u32 mUnk66C;  // 0x66C
};

void Fn_71008EB178(Obj8EB178* self) __asm__("Fn_71008EB178");

// 0x71008EB178
void Fn_71008EB178(Obj8EB178* self) {
    alignas(16) u8 frame[0x180];
    Fn_Block29AE18_C1Ev((frame + 0x68));
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x3F89050ABF295D9B;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0x3F89050A3F295D9B;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0xBF89050ABF295D9B;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u32>(frame, 0x8) = 0x0;
    At<u64>(frame, 0x0) = 0xBF89050A3F295D9B;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u32>(frame, 0x8) = 0x3F89050A;
    At<u64>(frame, 0x0) = 0xBF295D9B00000000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u32>(frame, 0x8) = 0x3F89050A;
    At<u64>(frame, 0x0) = 0x3F295D9B00000000;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u64>(frame, 0x0) = 0xBF295D9B00000000;
    At<u32>(frame, 0x8) = 0xBF89050A;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u64>(frame, 0x0) = 0x3F295D9B00000000;
    At<u32>(frame, 0x8) = 0xBF89050A;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u64>(frame, 0x0) = 0x3F89050A;
    At<u32>(frame, 0x8) = 0xBF295D9B;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u64>(frame, 0x0) = 0x3F89050A;
    At<u32>(frame, 0x8) = 0x3F295D9B;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u64>(frame, 0x0) = 0xBF89050A;
    At<u32>(frame, 0x8) = 0xBF295D9B;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    At<u64>(frame, 0x0) = 0xBF89050A;
    At<u32>(frame, 0x8) = 0x3F295D9B;
    Fn_OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0x0));
    Fn_7100159618((frame + 0x68), 0x0);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 0x5);
    Fn_7100159618((frame + 0x68), 0x0);
    Fn_7100159618((frame + 0x68), 0x5);
    Fn_7100159618((frame + 0x68), 0x1);
    Fn_7100159618((frame + 0x68), 0x0);
    Fn_7100159618((frame + 0x68), 0x1);
    Fn_7100159618((frame + 0x68), 0x7);
    Fn_7100159618((frame + 0x68), 0x0);
    Fn_7100159618((frame + 0x68), 0x7);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 0x0);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 0x1);
    Fn_7100159618((frame + 0x68), 0x5);
    Fn_7100159618((frame + 0x68), 0x9);
    Fn_7100159618((frame + 0x68), 0x5);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 0x4);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 0x2);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 0x7);
    Fn_7100159618((frame + 0x68), 0x6);
    Fn_7100159618((frame + 0x68), 0x7);
    Fn_7100159618((frame + 0x68), 0x1);
    Fn_7100159618((frame + 0x68), 0x8);
    Fn_7100159618((frame + 0x68), 0x3);
    Fn_7100159618((frame + 0x68), 0x9);
    Fn_7100159618((frame + 0x68), 0x4);
    Fn_7100159618((frame + 0x68), 0x3);
    Fn_7100159618((frame + 0x68), 0x4);
    Fn_7100159618((frame + 0x68), 0x2);
    Fn_7100159618((frame + 0x68), 0x3);
    Fn_7100159618((frame + 0x68), 0x2);
    Fn_7100159618((frame + 0x68), 0x6);
    Fn_7100159618((frame + 0x68), 0x3);
    Fn_7100159618((frame + 0x68), 0x6);
    Fn_7100159618((frame + 0x68), 0x8);
    Fn_7100159618((frame + 0x68), 0x3);
    Fn_7100159618((frame + 0x68), 0x8);
    Fn_7100159618((frame + 0x68), 0x9);
    Fn_7100159618((frame + 0x68), 0x4);
    Fn_7100159618((frame + 0x68), 0x9);
    Fn_7100159618((frame + 0x68), 0x5);
    Fn_7100159618((frame + 0x68), 0x2);
    Fn_7100159618((frame + 0x68), 0x4);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 0x6);
    Fn_7100159618((frame + 0x68), 0x2);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 0x8);
    Fn_7100159618((frame + 0x68), 0x6);
    Fn_7100159618((frame + 0x68), 0x7);
    Fn_7100159618((frame + 0x68), 0x9);
    Fn_7100159618((frame + 0x68), 0x8);
    Fn_7100159618((frame + 0x68), 0x1);
    new ((frame + 0x0)) Result(Fn_710015A42C((frame + 0x68), 0x0));
    Fn_7100128C90((u8*)self + 0x5D0, (frame + 0x0));
    u32 v0 = (u32)At<u8>(frame, 0x60);
    if (!(v0 == 0)) {
        u32 v1 = At<u32>(frame, 0x0);
        if (!((s32)v1 < (s32)0x1u)) {
            u64 l0 = (u64)(u64)(frame + 0x8);
            u64 l1 = 0x0;
            u64 l2 = (u64)(u64)(frame + 0x8);
            for (;;) {
                u64 v2 = At<u64>((void*)l2, 0x0);
                u64 v3 = At<u64>((void*)v2, 0x0);
                ((void (*)(u64))v3)(l0);
                u64 v4 = (u64)(s32)At<u32>(frame, 0x0);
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
    new ((frame + 0x0)) Result(Fn_7100159000((frame + 0x68), 0x0));
    Fn_OptRefValue15CDC0_aSERKS_((u8*)self + 0x638, (frame + 0x0));
    u32 v5 = (u32)At<u8>(frame, 0x28);
    if (!(v5 == 0)) {
        u64 v6 = At<u64>(frame, 0x0);
        u64 v7 = At<u64>((void*)v6, 0x0);
        ((void (*)(void*))v7)((frame + 0x0));
    }
    u32 v8 = self->mUnk658;
    self->mUnk668 = 0x3;
    u32 v9 = self->mUnk654;
    u32 t0 = (u32)(v9 >> (v8 & 31));
    u64 v10 = At<u64>(frame, 0x160);
    self->mUnk66C = t0;
    Fn_Free(v10);
    u64 v11 = At<u64>(frame, 0x78);
    Fn_Free(v11);
}
