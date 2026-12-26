// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

void Fn_7100128C90(void*, void*) __asm__("Fn_7100128C90");
Result Fn_7100159000(void*, u32) __asm__("Fn_7100159000");
void Fn_7100159618(void*, u64) __asm__("Fn_7100159618");
Result Finish(void*, u32) __asm__("Fn_710015A42C");
void ConstructBlock29AE18(void*) __asm__("_ZN11Block29AE18C1Ev");
void Free(u64) __asm__("_Z4FreePv");
void Fn_OptRefValue15CDC0_aSERKS_(void*, void*) __asm__("_ZN17OptRefValue15CDC0aSERKS_");
void OptionalRecordBuilder_Begin(void*, void*) __asm__("_ZN21OptionalRecordBuilder5BeginERKN6optrec5Vec3fE");

struct Obj8EB178 {
    u8 mPad00[0x654];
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
    ConstructBlock29AE18((frame + 0x68));
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0x3F89050ABF295D9B;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0x3F89050A3F295D9B;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0xBF89050ABF295D9B;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u32>(frame, 0x8) = 0;
    At<u64>(frame, 0) = 0xBF89050A3F295D9B;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u32>(frame, 0x8) = 0x3F89050A;
    At<u64>(frame, 0) = 0xBF295D9B00000000;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u32>(frame, 0x8) = 0x3F89050A;
    At<u64>(frame, 0) = 0x3F295D9B00000000;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u64>(frame, 0) = 0xBF295D9B00000000;
    At<u32>(frame, 0x8) = 0xBF89050A;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u64>(frame, 0) = 0x3F295D9B00000000;
    At<u32>(frame, 0x8) = 0xBF89050A;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u64>(frame, 0) = 0x3F89050A;
    At<u32>(frame, 0x8) = 0xBF295D9B;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u64>(frame, 0) = 0x3F89050A;
    At<u32>(frame, 0x8) = 0x3F295D9B;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u64>(frame, 0) = 0xBF89050A;
    At<u32>(frame, 0x8) = 0xBF295D9B;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    At<u64>(frame, 0) = 0xBF89050A;
    At<u32>(frame, 0x8) = 0x3F295D9B;
    OptionalRecordBuilder_Begin((frame + 0x68), (frame + 0));
    Fn_7100159618((frame + 0x68), 0);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 5);
    Fn_7100159618((frame + 0x68), 0);
    Fn_7100159618((frame + 0x68), 5);
    Fn_7100159618((frame + 0x68), 1);
    Fn_7100159618((frame + 0x68), 0);
    Fn_7100159618((frame + 0x68), 1);
    Fn_7100159618((frame + 0x68), 7);
    Fn_7100159618((frame + 0x68), 0);
    Fn_7100159618((frame + 0x68), 7);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 0);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 1);
    Fn_7100159618((frame + 0x68), 5);
    Fn_7100159618((frame + 0x68), 9);
    Fn_7100159618((frame + 0x68), 5);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 4);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 2);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 7);
    Fn_7100159618((frame + 0x68), 6);
    Fn_7100159618((frame + 0x68), 7);
    Fn_7100159618((frame + 0x68), 1);
    Fn_7100159618((frame + 0x68), 8);
    Fn_7100159618((frame + 0x68), 3);
    Fn_7100159618((frame + 0x68), 9);
    Fn_7100159618((frame + 0x68), 4);
    Fn_7100159618((frame + 0x68), 3);
    Fn_7100159618((frame + 0x68), 4);
    Fn_7100159618((frame + 0x68), 2);
    Fn_7100159618((frame + 0x68), 3);
    Fn_7100159618((frame + 0x68), 2);
    Fn_7100159618((frame + 0x68), 6);
    Fn_7100159618((frame + 0x68), 3);
    Fn_7100159618((frame + 0x68), 6);
    Fn_7100159618((frame + 0x68), 8);
    Fn_7100159618((frame + 0x68), 3);
    Fn_7100159618((frame + 0x68), 8);
    Fn_7100159618((frame + 0x68), 9);
    Fn_7100159618((frame + 0x68), 4);
    Fn_7100159618((frame + 0x68), 9);
    Fn_7100159618((frame + 0x68), 5);
    Fn_7100159618((frame + 0x68), 2);
    Fn_7100159618((frame + 0x68), 4);
    Fn_7100159618((frame + 0x68), 0xB);
    Fn_7100159618((frame + 0x68), 6);
    Fn_7100159618((frame + 0x68), 2);
    Fn_7100159618((frame + 0x68), 0xA);
    Fn_7100159618((frame + 0x68), 8);
    Fn_7100159618((frame + 0x68), 6);
    Fn_7100159618((frame + 0x68), 7);
    Fn_7100159618((frame + 0x68), 9);
    Fn_7100159618((frame + 0x68), 8);
    Fn_7100159618((frame + 0x68), 1);
    new ((frame + 0)) Result(Finish((frame + 0x68), 0));
    Fn_7100128C90((u8*)self + 0x5D0, (frame + 0));
    if (((u32)At<u8>(frame, 0x60)) != 0) {
        if (!((s32)At<u32>(frame, 0) < (s32)1)) {
            u64 l0 = (u64)(frame + 0x8);
            u64 l1 = 0;
            u64 l2 = (u64)(frame + 0x8);
            for (;;) {
                ((void (*)(u64))(At<u64>(At<u8*>((void*)l2, 0), 0)))(l0);
                u64 v4 = (u64)(s32)At<u32>(frame, 0);
                if ((s64)(u64)((u64)l1 + 0x1) < (s64)v4) {
                    l0 = (u64)((u64)l2 + 0x28);
                    l1 = (u64)((u64)l1 + 0x1);
                    l2 = (u64)((u64)l2 + 0x28);
                    continue;
                }
                break;
            }
        }
    }
    new ((frame + 0)) Result(Fn_7100159000((frame + 0x68), 0));
    Fn_OptRefValue15CDC0_aSERKS_((u8*)self + 0x638, (frame + 0));
    if (((u32)At<u8>(frame, 0x28)) != 0) {
        ((void (*)(void*))VtableEntry(frame, 0))((frame + 0));
    }
    u32 v8 = self->mUnk658;
    self->mUnk668 = 3;
    u32 v9 = self->mUnk654;
    u32 t0 = (u32)(v9 >> (v8 & 31));
    u64 v10 = At<u64>(frame, 0x160);
    self->mUnk66C = t0;
    Free(v10);
    Free(At<u64>(frame, 0x78));
}
