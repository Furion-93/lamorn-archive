// The phase of the Aberax' health, 0 when it has none. Like the original, the health is read without checking that its
// holder was found. Names are guesses.
#include "ai/Aberax.h"
#include "game/ComponentTypes.h"
#include "util/Opaque.h"

u32 GetPhase(Aberax* self, EntityWorld* world) __asm__("_Z26LinkedComponentValue791EBCP11Owner791EBCP11EntityWorld");

// 0x7100791EBC
[[gnu::cold]] u32 GetPhase(Aberax* self, EntityWorld* world) {  // hot
    EntityBase* holder = Opaque(FindTypedEntityOnce(world, self->mHealthHolder, kTypeHealthHolder));
    if (((AiHealthHolder*)holder)->mHealth->GetType() != kPhasedHealthClass)
        return 0;
    return ((AiHealthHolder*)holder)->mHealth->mPhase;
}
