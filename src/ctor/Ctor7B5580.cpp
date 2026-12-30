// Names are guesses.
#include "types.h"
#include "ui/SendStateFrom.h"

struct Counter {
    f32 mTime;      // 0x00
    s32 mTotal;     // 0x04
    s32 mCount;     // 0x08
    bool mStarted;  // 0x0C
};
struct Def {
    u8 mPad00[8];
    s32 mLimit;     // 0x08
    f32 mTime;      // 0x0C
    u8 mPad10[0x14];
    u32 mKey;       // 0x24
};
struct Owner : CEntityComponent {
    u8 mPad28[8];
    Def* mSource;  // 0x30
    u8 mPad38[0x84];
    bool mPaused;  // 0xBC
};
struct Game {
    u8 mPad00000[0x7F5F0];
    void* mTable;  // 0x7F5F0
};
struct Context {
    u8 mPad00[0x10];
    struct Scene {
        void* mUnk00;
        Game* mGame;  // 0x08
    }* mScene;        // 0x10
};
extern u32 kFirstOn __asm__("g_7101A5E760");
extern u32 kFirstOff __asm__("g_7101A5E74C");
extern u32 kSecondOn __asm__("g_7101A5E764");
extern u32 kSecondOff __asm__("g_7101A5E750");
bool CanCount(Owner* owner, Context* ctx) __asm__("Fn_71007B5704");
Matrix34 TranslationMatrix(const Vec3* position) __asm__("_Z17TranslationMatrixRK5Vec3f");
u8* FindOwner(Entity* entity, Context* ctx) __asm__("_Z16FindEntity5DCEB0RK8ParamSetP11EntityWorld");
void SendWhole(CEntityComponent* self, u64 state, Context* ctx)
    __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
bool IsPositive(void* table, const u32* key) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");

[[gnu::cold]] void Count(Counter* counter, Owner* owner, Context* ctx) __asm__("Fn_71007B5580");

// 0x71007B5580
void Count(Counter* counter, Owner* owner, Context* ctx) {
    if (!CanCount(owner, ctx))
        return;
    bool below = counter->mCount < owner->mSource->mLimit;
    bool paused = owner->mPaused;
    if (!(below & !paused))
        return;
    Entity* entity = owner->mEntity;
    Matrix34 matrix = TranslationMatrix(&entity->mPlace->mPosition);
    if (u8* parent = FindOwner(entity, ctx)) {
        f32 height = *(f32*)(*(u8**)(parent + 0x30) + 0xDA8);
        f32 zero = height * 0.0f;
        f32 oldX = matrix.m[0][3];
        matrix.m[1][3] = height + matrix.m[1][3];
        matrix.m[0][3] = zero + oldX;
        matrix.m[2][3] = zero + matrix.m[2][3];
    }
    bool on = IsPositive(ctx->mScene->mGame->mTable, &owner->mSource->mKey);
    SenderInfo sender;
    sender.sender = ((CEntityComponent*)entity)->mId;
    u8* to = sender.ref;
    sender.valid = true;
    memcpy(to, &matrix, 0x30);
    u32 first = on ? kFirstOn : kFirstOff;
    u32 second = on ? kSecondOn : kSecondOff;
    SendStateFrom(owner, StateId{first}, (StateContext*)ctx, &sender);
    SendWhole(owner, second, ctx);
    s32 count = counter->mCount;
    counter->mTotal++;
    if (count == 0) {
        counter->mTime = owner->mSource->mTime;
        counter->mStarted = true;
    }
    counter->mCount = count + 1;
}
