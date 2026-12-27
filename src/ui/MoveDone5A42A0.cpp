// Whether a component that moves to a point has arrived (within 0.0001 on each axis) or has taken too long. It then
// sends the state for that and ends the move; on arrival its listeners are called too. Names are guesses. M: the shared
// reset tail is merged into the other path than in the original (EQUAL).
#include "ui/Component.h"

struct ArrivalListeners;
void CallListeners(ArrivalListeners* list, void* a,
                   u32 b) __asm__("_Z19CallListeners7644A4P18ListenerList7644A4Pvj");  // 0x71007644A4

extern const u32 kStateArrived __asm__("g_71013BEA44");   // 0x71013BEA44, state: arrived
extern const f32 kSmall __asm__("g_71013BEE0C");          // 0x71013BEE0C, 0.0001
extern const u32 kStateTimedOut __asm__("g_71013BE948");  // 0x71013BE948, state: timed out

struct Placement {
    u8 _00[0x3C];
    f32 x, y, z;  // 0x3C
};
struct PlacedEntity {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[0x38 - 0x1C];
    Placement* mPlacement;  // 0x38
};
struct MoverProps {
    u8 _00[0x3C];
    f32 mTimeLimit;  // 0x3C
};

struct Mover : CEntityComponent {
    u8 _28[8];
    MoverProps* mProps;  // 0x30
    u8 _38[0xC0 - 0x38];
    ArrivalListeners* mListeners;  // 0xC0
    u8 _C8[0xD8 - 0xC8];
    f32 mTargetX, mTargetY, mTargetZ;  // 0xD8
    bool mMoving;                      // 0xE4
    u64 mE8;                           // 0xE8
    u32 mF0;                           // 0xF0
    s32 mF4;                           // 0xF4
    f32 mMoveTime;                     // 0xF8
    u8 _FC;
    bool mFD;  // 0xFD

    void Finish(u32 state, StateContext* ctx) {
        mMoveTime = 0.0f;
        mE8 = 0;
        mF0 = 0;
        mF4 = -1;
        mFD = false;
        SendState(state, ctx);
    }
};

void CheckMove(Mover* self, StateContext* ctx) __asm__("fn_71005A42A0");

static inline f32 Abs(f32 v) { return __builtin_fabsf(v); }

// 0x71005A42A0
void CheckMove(Mover* self, StateContext* ctx) {
    if (self->mMoving) {  // hot
        PlacedEntity* entity = (PlacedEntity*)self->mEntity;
        Placement* at = entity->mPlacement;
        // clang-format off
        if (Abs(self->mTargetX - at->x) < kSmall &&
            Abs(self->mTargetY - at->y) < kSmall &&  // cold
            Abs(self->mTargetZ - at->z) < kSmall) {  // cold
            // clang-format on
            CallListeners((ArrivalListeners*)&self->mListeners, ctx, entity->mId);  // cold
            self->mMoving = false;                                                  // cold
            self->Finish(kStateArrived, ctx);                                       // cold
            return;                                                                 // cold
        }
    }
    if (self->mMoveTime >= self->mProps->mTimeLimit) {
        self->mMoving = false;              // cold
        self->Finish(kStateTimedOut, ctx);  // cold
    }
}
