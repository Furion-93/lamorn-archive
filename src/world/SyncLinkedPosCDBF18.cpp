// Moves all entities that a component is linked to to the place of its own entity; they keep how they are turned. Names
// are guesses.
// Status M: generated equiv 55 %; synth states (tools/synth/SyncLinkedPosCDBF18.py, --real --no-step-in) 100 %,
// no notes; broken stores / listener calls only give weak notes, a changed epsilon is not caught.
#include "audio/AudioVec.h"
#include "game/EntityLookup.h"
#include "game/MatrixOwner.h"
#include "ui/LinkIterator.h"

extern const u32 kLinkKind __asm__("g_7101A33E50");  // 0x7101A33E50, 0xE9AA26C7

[[gnu::always_inline]] static inline bool IsAlmost(f32 a, f32 b) {
    return __builtin_fabsf(a - b) < __FLT_EPSILON__;
}

[[gnu::always_inline]] static inline void MoveTo(MatrixOwner* entity, const f32* pos) {
    MatrixState* state = entity->mState;
    if (IsAlmost(pos[0], state->mTranslation[0]) && IsAlmost(pos[1], state->mTranslation[1]) &&
        IsAlmost(pos[2], state->mTranslation[2]))
        return;
    state->mMatrix.m[0][3] = pos[0];
    state->mMatrix.m[1][3] = pos[1];
    state->mMatrix.m[2][3] = pos[2];
    *(AudioVec3*)entity->mState->mTranslation = *(const AudioVec3*)pos;
    entity->NotifyListeners();
}

void MoveLinkedHere(CEntityComponent* self, EntityWorld* world) __asm__("Fn_7100CDBF18");  // 0x7100CDBF18

// 0x7100CDBF18
void MoveLinkedHere(CEntityComponent* self, EntityWorld* world) {
    PlainLinkQuery query(self, (StateContext*)world, kLinkKind);
    const f32* pos = ((MatrixOwner*)self->mEntity)->mState->mTranslation;
    for (PlainLinkCursor it(&query); !it.IsAtEnd(); it.Next()) {
        CEntityComponent* linked = (CEntityComponent*)FindLiveEntity(world, it.mTargets.mHandle);
        if (linked && linked->mEntity)
            MoveTo((MatrixOwner*)linked->mEntity, pos);
    }
}
