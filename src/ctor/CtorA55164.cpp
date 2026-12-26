// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

Result Fn_71001DE268(void*, void*, u64, u64, u64) __asm__("Fn_71001DE268");
Result Fn_71001DE28C(void*) __asm__("Fn_71001DE28C");
Result Fn_71001DE51C(void*) __asm__("Fn_71001DE51C");
void Fn_71002439E0(void*) __asm__("Fn_71002439E0");
u64 FindLinkOfType(void*, void*, u64, u64) __asm__("Fn_7100321464");

struct ObjA55164 {
    u8 mPad00[0xCC];
    u32 mUnkCC;  // 0xCC
    u8 mPadD0[0x2C];
    u32 mUnkFC;  // 0xFC
};

void Fn_7100A55164(ObjA55164* self, u8* a1) __asm__("Fn_7100A55164");

// 0x7100A55164
void Fn_7100A55164(ObjA55164* self, u8* a1) {
    alignas(16) u8 frame[0x260];
    new (frame + 0x220) Result(Fn_71001DE268(self, (u8*)a1 + 0x38, 0x85D850C7, 0x8B306E38, 0));
    new (frame + 0x110) Result(Fn_71001DE51C(frame + 0x220));
    new (frame) Result(Fn_71001DE28C(frame + 0x220));
    if (At<u64>(frame, 0x110) == At<u64>(frame, 0x118)) {
        if (At<u8>(frame, 0x100) != 0) {  // warm 10
            ReleaseRefAtWarm1((u8*)frame + 0xF0);
        }
        if (At<u8>(frame, 0x210) != 0) {  // warm 10
            ReleaseRefAtWarm1((u8*)frame + 0x200);
        }
        u64 r5 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x74D2F95E, 0x47F1169B);  // warm 10
        self->mUnkFC = (u32)r5;  // warm 10
        self->mUnkCC = 2;  // warm 10
    } else {
        u64 l0 = 0;
        for (;;) {
            u8* v12 = At<u8*>(frame, 0x1F8);
            if (v12 == 0) {
                if (At<u8>(frame, 0x100) != 0) {  // warm 2
                    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0xF0)) <= 0) {  // warm 2
                        u64 v15 = At<u64>(frame, 0xF0);  // warm 2
                        ((void (*)(u64))VtableEntry(v15, 0x8))(v15);  // warm 2
                    }
                }
                if (At<u8>(frame, 0x210) == 0) {  // warm 3
                    break;
                }
                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x200)) > 0) {  // warm 4
                    break;
                }
                u64 v20 = At<u64>(frame, 0x200);  // warm 5
                ((void (*)(u64))VtableEntry(v20, 0x8))(v20);  // warm 5
                break;
            }
            u32 v23 = At<u32>(v12, 0x8);
            if (v23 > 4) {
                if (At<u8>(frame, 0x100) != 0) {  // warm 6
                    if ((s32)DROP_REF_COUNT(At<u64>(frame, 0xF0)) <= 0) {  // warm 6
                        u64 v26 = At<u64>(frame, 0xF0);  // warm 6
                        ((void (*)(u64))VtableEntry(v26, 0x8))(v26);  // warm 6
                    }
                }
                if (At<u8>(frame, 0x210) == 0) {  // warm 7
                    break;
                }
                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x200)) > 0) {  // warm 8
                    break;
                }
                u64 v31 = At<u64>(frame, 0x200);  // warm 9
                ((void (*)(u64))VtableEntry(v31, 0x8))(v31);  // warm 9
                break;
            }
            u64 m13;
            if (((((u32)l0 >> (v23 & 31)) >> 0) & 1) != 0) {
                m13 = l0;
            } else {
                u32 v34 = At<u32>(frame, 0x218);
                u8* t25 = (u8*)((u64)((u8*)self + 0xD8) + ((u64)v23 << 2));
                At<u32>(t25, 0) = v34;
                m13 = (u64)((1 << (At<u32>(v12, 0x8) & 31)) | (u32)l0);
            }
            Fn_71002439E0(frame + 0x110);
            if (At<u64>(frame, 0x110) == At<u64>(frame, 0x118)) {
                if (At<u8>(frame, 0x100) != 0) {
                    ReleaseRefAtWarm1((u8*)frame + 0xF0);
                }
                if (At<u8>(frame, 0x210) != 0) {
                    ReleaseRefAtWarm1((u8*)frame + 0x200);
                }
                u64 r13 = FindLinkOfType(self, (u8*)a1 + 0x38, 0x74D2F95E, 0x47F1169B);
                self->mUnkFC = (u32)r13;
                self->mUnkCC = 2;
                break;
            }
            l0 = m13;
        }
    }
}
