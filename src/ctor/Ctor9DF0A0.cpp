// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_71017BDB50[] __asm__("g_71017BDB50");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_710033F0D8(void*, u64) __asm__("Fn_710033F0D8");
u64 FindNamed(void*, void*, u64, u64, void*) __asm__("Fn_7100356C68") NOCAPTURE;
void DestroyNameArg(void*) __asm__("Fn_7100588AC0") NOCAPTURE;
Result Fn_7100828B50() __asm__("Fn_7100828B50") NOCAPTURE;
Result Fn_71009DF480(void*, void*, void*) __asm__("Fn_71009DF480") NOCAPTURE;
void Fn_String_aSERKS_(void*, void*) __asm__("_ZN6StringaSERKS_");

struct Obj9DF0A0 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

struct Ret9DF0A0 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret9DF0A0 Init9DF0A0(Obj9DF0A0* self, u8* a1);

// 0x71009DF0A0
Ret9DF0A0 Init9DF0A0(Obj9DF0A0* self, u8* a1) {
    alignas(8) u8 frame[0x58];
    Ret9DF0A0 ret;
    new (frame + 0x40) Result(Fn_7100828B50());
    u8* v0 = (u8*)self->mUnk30;
    Fn_String_aSERKS_(At<u8*>(frame, 0x40) + 0x8, v0 + 0x8);
    u8* v2 = (u8*)self->mUnk30;
    u32 v4 = At<u8>(v2, 0x20);
    u64 v5 = (u64)Got_7101822E08;
    At<u8>(At<u8*>(frame, 0x40), 0x42) = (u8)v4;
    At<u64>(frame, 0x30) = 0;
    At<u64>(frame, 0x38) = v5;
    ADD_REF_COUNT(v5);
    At<void*>(frame, 0x20) = G_71017BDB50;
    u64 r2 = FindNamed(self, (u8*)a1 + 0x38, 0xB13DF3FD, 0x9042A665, frame + 0x20);
    DestroyNameArg(frame + 0x20);
    u64 r4 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r2);
    if (r4 != 0) {
        u8* v6 = At<u8*>(r4, 0);
        new (frame + 0x20) Result(((Result (*)(u64, void*))At<u64>(v6, 0x68))(r4, a1));
        u64 v8 = At<u64>(frame, 0x30);
        if (v8 != At<u64>(frame, 0x20)) {
            ReleaseRefAtWarm1((u8*)frame + 0x38);
            u64 v14 = At<u64>(frame, 0x20);
            u64 v15 = At<u64>(frame, 0x28);
            At<u64>(frame, 0x20) = 0;
            At<u64>(frame, 0x28) = v5;
            At<u64>(frame, 0x30) = v14;
            At<u64>(frame, 0x38) = v15;
            ADD_REF_COUNT(v5);
        }
        ReleaseRefAtWarm1((u8*)frame + 0x28);
    }
    At<u64>(frame, 0x20) = 0;
    At<u64>(frame, 0x28) = v5;
    ADD_REF_COUNT(v5);
    At<void*>(frame, 0x10) = G_71017BDB50;
    u64 r8 = FindNamed(self, (u8*)a1 + 0x38, 0x5C66F04E, 0x9042A665, frame + 0x10);
    DestroyNameArg(frame + 0x10);
    u64 r10 = Fn_710033F0D8((u8*)a1 + 0x38, (u64)(u32)r8);
    if (r10 != 0) {
        u8* v20 = At<u8*>(r10, 0);
        new (frame + 0x10) Result(((Result (*)(u64, void*))At<u64>(v20, 0x68))(r10, a1));
        u64 v22 = At<u64>(frame, 0x20);
        if (v22 != At<u64>(frame, 0x10)) {
            ReleaseRefAtWarm1((u8*)frame + 0x28);
            u64 v28 = At<u64>(frame, 0x10);
            u64 v29 = At<u64>(frame, 0x18);
            At<u64>(frame, 0x10) = 0;
            At<u64>(frame, 0x18) = v5;
            At<u64>(frame, 0x20) = v28;
            At<u64>(frame, 0x28) = v29;
            ADD_REF_COUNT(v5);
        }
        ReleaseRefAtWarm1((u8*)frame + 0x18);
    }
    u64 v34 = At<u64>(frame, 0x40);
    u64 v35 = At<u64>(frame, 0x48);
    At<u64>(frame, 0) = v34;
    At<u64>(frame, 0x8) = v35;
    ADD_REF_COUNT(v35);
    new (frame + 0x10) Result(Fn_71009DF480(frame, frame + 0x30, frame + 0x20));
    u64 v36 = At<u64>(frame, 0x10);
    u64 v37 = At<u64>(frame, 0x18);
    At<u64>(frame, 0x10) = 0;
    At<u64>(frame, 0x18) = v5;
    ret.mUnk00 = v36;
    ret.mUnk08 = v37;
    ADD_REF_COUNT(v5);
    u64 v38 = At<u64>(frame, 0x18);
    if ((s32)DROP_REF_COUNT(v38) <= 0) {
        u64 v39 = At<u64>(frame, 0x18);  // warm 1
        u8* v40 = At<u8*>(v39, 0);  // warm 1
        u64 r15 = ((u64 (*)(u64))At<u64>(v40, 0x8))(v39);  // warm 1
    }
    u64 v42 = At<u64>(frame, 0x8);
    if ((s32)DROP_REF_COUNT(v42) <= 0) {
        u64 v43 = At<u64>(frame, 0x8);  // cold
        u8* v44 = At<u8*>(v43, 0);  // cold
        u64 r16 = ((u64 (*)(u64))At<u64>(v44, 0x8))(v43);  // cold
    }
    u64 v46 = At<u64>(frame, 0x28);
    if ((s32)DROP_REF_COUNT(v46) <= 0) {
        u64 v47 = At<u64>(frame, 0x28);  // cold
        u8* v48 = At<u8*>(v47, 0);  // cold
        u64 r17 = ((u64 (*)(u64))At<u64>(v48, 0x8))(v47);  // cold
    }
    u64 v50 = At<u64>(frame, 0x38);
    if ((s32)DROP_REF_COUNT(v50) <= 0) {
        u64 v51 = At<u64>(frame, 0x38);  // cold
        u8* v52 = At<u8*>(v51, 0);  // cold
        u64 r18 = ((u64 (*)(u64))At<u64>(v52, 0x8))(v51);  // cold
    }
    u64 v54 = At<u64>(frame, 0x48);
    if ((s32)DROP_REF_COUNT(v54) <= 0) {
        u64 v55 = At<u64>(frame, 0x48);  // warm 1
        u8* v56 = At<u8*>(v55, 0);  // warm 1
        u64 r19 = ((u64 (*)(u64))At<u64>(v56, 0x8))(v55);  // warm 1
    }
    return ret;
}
