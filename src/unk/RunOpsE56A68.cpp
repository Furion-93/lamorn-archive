// Runs the operations that a character has for a value that is not in a block of its pose. Names are guesses.
#include "ui/CharacterPose.h"
#include "util/AtOffset.h"

struct OffsetTableOwner;
void* FindByKey(OffsetTableOwner* self, u16 key)
    __asm__("_Z15FindByKeyE54CF8P22OffsetTableOwnerE54CF8t");  // 0x7100E54CF8

struct OpCtx;
typedef u8* (*OpFn)(u8* p, OpCtx* ctx, u32* arg);
extern OpFn gOpTable[] __asm__("g_71017B3B78");  // --- 0x71017B3B78

struct OpCtx {
    u64 unk00;
    OffsetTableOwner* mOwner;  // 0x08
};

// 0x7100E56A68
bool RunOperations(CharacterPose* pose, u16 value, u32 bits) {
    const AnimatedCharacter::PlacementRef* ref = pose->GetPlacementRef();
    OpCtx* ctx = AtOffset<OpCtx>(ref, ref->mOperations);
    u8* found = (u8*)FindByKey(ctx->mOwner, value);
    if (found) {
        u8* p = found;
        do {
            u8 op = *p++;
            p = gOpTable[op](p, ctx, &bits);
        } while (p);
    }
    return found != nullptr;
}
