// Updates an animation's progress and length (Fn_7100432EE0, the mode from the owner) for the object
// the stored handle names (or the context's handle when none is stored, kind 0x7AA90231), and answers
// whether it has run to the end while the owner's flag at 0x1B1 is set. Names are guesses.
#include "types.h"

struct EntityWorld;
struct ObjectTable;
struct HashedObject;
struct Mtx34_432EE0;
struct Anim432EE0;
struct Object432EE0;

struct Context76E744 {
    u32 mHandle;  // 0x00
};

struct Owner76E744 {
    u8 _000[0x180];
    u32 mMode;   // 0x180
    u8 _184[0x1B1 - 0x184];
    u8 mWaitForEnd;  // 0x1B1
};

struct Self76E744 {
    u8 _00[0x10];
    Owner76E744* mOwner;  // 0x10
    u8 _18[0x78 - 0x18];
    u32 mHandle;     // 0x78
    u8 _7C[4];
    f32 mProgress;   // 0x80, also the scale handed in
    f32 mLength;     // 0x84
};

Anim432EE0* FindAnim76E744(void* context, EntityWorld* world, u32 kind) __asm__("Fn_7100432B38");  // 0x7100432B38
HashedObject* FindKind7AA90231(ObjectTable* world, u64 handle);  // 0x71004AE288
// two more float arguments (0) than Fn_7100432EE0 reads
void AnimProgress76E744(EntityWorld* world, void* context, const Mtx34_432EE0* mtx, Anim432EE0* anim,
                        Object432EE0* obj, u32 mode, f32* progress, f32* length, f32 scale, f32 unused1,
                        f32 unused2)
    __asm__("_Z18AnimProgress432EE0P11EntityWorldPvPK12Mtx34_432EE0P10Anim432EE0P12Object432EE0jPfS9_f");

bool AnimDone76E744(Self76E744* self, EntityWorld* world, void* context, Context76E744* ctx)
    __asm__("fn_710076E744");

// 0x710076E744
bool AnimDone76E744(Self76E744* self, EntityWorld* world, void* context, Context76E744* ctx) {
    Anim432EE0* anim = FindAnim76E744(context, world, 9);
    u32 own = self->mHandle;
    u32 fallback = ctx->mHandle;
    HashedObject* obj = FindKind7AA90231((ObjectTable*)world, own == 0xFFFFFFFF ? fallback : own);
    f32 progress = 0.0f;
    f32 length = 0.0f;
    AnimProgress76E744(world, context, (const Mtx34_432EE0*)ctx, anim, (Object432EE0*)obj,
                       self->mOwner->mMode, &progress, &length, self->mProgress, 0.0f, 0.0f);
    self->mProgress = progress;
    self->mLength = length;
    return (progress >= 1.0f) & (self->mOwner->mWaitForEnd != 0);
}
