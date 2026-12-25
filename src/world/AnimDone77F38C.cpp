// Like AnimDone76E744 with other offsets: updates an animation's progress and length for the object
// the stored handle names (or the context's handle), and answers whether it has run to the end while
// the owner's flag at 0xA5 is set. Names are guesses.
#include "types.h"

struct EntityWorld;
struct ObjectTable;
struct HashedObject;
struct Mtx34_432EE0;
struct Anim432EE0;
struct Object432EE0;

struct Context77F38C {
    u32 mHandle;  // 0x00
};

struct Owner77F38C {
    u8 _00[0xA0];
    u32 mMode;   // 0xA0
    u8 _A4;
    u8 mWaitForEnd;  // 0xA5
};

struct Self77F38C {
    u8 _00[0x10];
    Owner77F38C* mOwner;  // 0x10
    u32 mHandle;     // 0x18
    u8 _1C[4];
    f32 mProgress;   // 0x20, also the scale handed in
    f32 mLength;     // 0x24
};

Anim432EE0* FindAnim77F38C(void* context, EntityWorld* world, u32 kind) __asm__("Fn_7100432B38");  // 0x7100432B38
HashedObject* FindKind7AA90231(ObjectTable* world, u64 handle);  // 0x71004AE288
// two more float arguments (0) than Fn_7100432EE0 reads
void AnimProgress77F38C(EntityWorld* world, void* context, const Mtx34_432EE0* mtx, Anim432EE0* anim,
                        Object432EE0* obj, u32 mode, f32* progress, f32* length, f32 scale, f32 unused1,
                        f32 unused2)
    __asm__("_Z18AnimProgress432EE0P11EntityWorldPvPK12Mtx34_432EE0P10Anim432EE0P12Object432EE0jPfS9_f");

bool AnimDone77F38C(Self77F38C* self, EntityWorld* world, void* context, Context77F38C* ctx)
    __asm__("fn_710077F38C");

// 0x710077F38C
bool AnimDone77F38C(Self77F38C* self, EntityWorld* world, void* context, Context77F38C* ctx) {
    Anim432EE0* anim = FindAnim77F38C(context, world, 9);
    u32 own = self->mHandle;
    u32 fallback = ctx->mHandle;
    HashedObject* obj = FindKind7AA90231((ObjectTable*)world, own == 0xFFFFFFFF ? fallback : own);
    f32 progress = 0.0f;
    f32 length = 0.0f;
    AnimProgress77F38C(world, context, (const Mtx34_432EE0*)ctx, anim, (Object432EE0*)obj,
                       self->mOwner->mMode, &progress, &length, self->mProgress, 0.0f, 0.0f);
    self->mProgress = progress;
    self->mLength = length;
    if (self->mOwner->mWaitForEnd) {
        if (progress >= 1.0f) {  // cold
            __asm__ volatile("");  // cold
            return true;           // cold
        }
        return false;          // cold
    }
    return false;
}
