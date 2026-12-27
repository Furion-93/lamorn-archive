// build-flags: -mllvm -rotation-max-header-size=0
// Gives a world the messages for the player that the other worlds have sent (see ui/HudMessage.h): every waiting one is
// taken from the world's ring and handed to all its listeners. Then what comes next in the world's turn is done. Names
// are guesses.
// M: equiv REAL-EQUAL (--real --no-step-in, tools/synth/NotifyListenersBB4A50.py and NotifyListenersBB4900.py); the
// original puts the delivery of a message after the return. The loop over the listeners needs
// -rotation-max-header-size=0 to keep one header.
#include "game/GameSession.h"
#include "world/WorldUpdate.h"

// what is done for a world in every frame, as far as it is needed here
struct WorldTurn {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual u32 Finish();  // +0x50, its result is that of the functions here

    u8 _08[0x30];
    StateContext* mWorld;  // 0x38
};

struct WorldHead {
    u8 _00[8];
    u32 mNumber;  // 0x08, 1 to 3
};

// the world as it was when nothing was left
[[gnu::always_inline]] static inline StateContext* DeliverHudMessages(WorldTurn* self) {
    StateContext* world;
    for (;;) {
        world = self->mWorld;
        s64 ring;
        switch (((WorldHead*)world)->mNumber) {
        case 1:
            ring = 0;
            break;
        case 2:
            ring = 2;
            break;
        case 3:
            ring = 1;
            break;
        default:
            return world;
        }
        HudMessageQueue* queue = &GetState(world)->mSession->mMessages;
        if (queue->mRings[ring].mCount == 0)
            return world;
        HudMessage message = queue->Pop(world);
        StateContext* current = self->mWorld;
        for (HudMessageListener* listener = ((HintContext*)current)->mScene->mListeners; listener;) {
            HudMessageListener* next = listener->mNext;
            (listener->mTarget->*listener->mFunction)(current, &message);
            listener = next;
        }
    }
}

u32 DeliverMessages(WorldTurn* self) __asm__("Fn_7100BB4A50");
u32 DeliverMessagesAndUpdate(WorldTurn* self, const WorldUpdateArgs* args) __asm__("Fn_7100BB4900");

// 0x7100BB4A50
u32 DeliverMessages(WorldTurn* self) {  // hot
    DeliverHudMessages(self);
    TAIL_NEXT();
    return self->Finish();
}

// 0x7100BB4900
u32 DeliverMessagesAndUpdate(WorldTurn* self, const WorldUpdateArgs* args) {  // hot
    EntityWorld* world = (EntityWorld*)DeliverHudMessages(self);
    WorldUpdateState* state = UpdateStateOf(world);
    f32 timeStep = args->mTimeStep;
    state->mIsModeOne = args->mMode == 1;
    state->mIsRunning = true;
    WorldUpdateContext ctx = {world};
    state->mUpdater->Update(world, timeStep, &ctx);
    state->mIsRunning = false;
    TAIL_NEXT();
    return self->Finish();
}
