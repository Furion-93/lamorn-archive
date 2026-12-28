// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void ReportLoaded(void*, u64, u64, u32) __asm__("Fn_71006878C0");
u64 Fn_710073BB24(void*, u64) __asm__("Fn_710073BB24");
u64 CastKind(u64) __asm__("Fn_71008E5654");
Pair2 Fn_71011E1028(void*, u64) __asm__("Fn_71011E1028");
u64 ParamUserUnk18(void*) __asm__("_Z14ParamUserUnk18PK9ParamUser");

struct ObjFB3CF8 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xB0];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

void Fn_7100FB3CF8(ObjFB3CF8* self, u8* a1, f32 f0) __asm__("Fn_7100FB3CF8");

// 0x7100FB3CF8
[[gnu::cold]] void Fn_7100FB3CF8(ObjFB3CF8* self, u8* a1, f32 f0) {
    struct Node {
        u8 mPad00[8];
        Node* mNext;
        u8 mPad10[0x10];
        u32 mHandle;
    };
    struct Kind {
        u64 mUnk00, mUnk08;
    };
    Kind* it = (Kind*)self->mUnkF0;
    for (Kind* end = it + (s32)self->mUnkE8; it != end; ++it) {
        Pair2 range = Fn_71011E1028(a1 + 0x38, (u64)it);
        for (Node* node = (Node*)range.x; node != (Node*)range.y; node = node->mNext) {
            u64 kind = CastKind(Fn_710073BB24(a1 + 0x38, node->mHandle));
            if (kind == 0)
                continue;
            u64 wanted = ParamUserUnk18(self);
            if (At<u32>(kind, 0x1B8) == At<u32>(wanted, 0))
                ReportLoaded(a1 + 0x38, node->mHandle, 0, 0);
        }
    }
    Pair2 rest = Fn_71011E1028(a1 + 0x38, self->mUnk30 + 0xA0);
    for (Node* node = (Node*)rest.x; node != (Node*)rest.y; node = node->mNext)
        ReportLoaded(a1 + 0x38, node->mHandle, 0, 0);
}
