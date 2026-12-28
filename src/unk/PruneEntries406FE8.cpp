// What a component does when it is activated and nothing else is to be done: it drops the links that are not kept.
// Names are guesses.
#include "game/ComponentState.h"
#include "ui/ComponentLinks.h"
#include "util/Opaque.h"

// ActivateComponent in ui/Component.h
void Activate(CEntityComponent* self) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");  // 0x7100406FE8

// m: the original keeps the address of the links and the size of one in registers across the loop and
// spills them around the Erase call (scheduling/register choice only)
// 0x7100406FE8
void Activate(CEntityComponent* self) {
    LinkedDef* def = (LinkedDef*)self->mDef;
    if (def->mLinks.mCount == 0)
        return;  // hot 100000
    ComponentLink* link = def->mLinks.mData;  // warm 10
#pragma nounroll
    do {
        if (!(link->mFlags & ComponentLink::kKept))  // warm 10
            link = def->mLinks.Erase(link, link + 1);  // cold
        else
            ++link;  // warm 10
    } while (link != def->mLinks.mData + def->mLinks.mCount);  // warm 10
}

void Start(CEntityComponent* self, StateContext* ctx) __asm__("Fn_710018B4E0");  // 0x710018B4E0

// the same for a component that has something to start, once it is active
void ActivateAndStart(CEntityComponent* self, StateContext* ctx) __asm__("fn_7100C4883C");
// 0x7100C4883C
void ActivateAndStart(CEntityComponent* self, StateContext* ctx) {
    LinkedDef* def = (LinkedDef*)self->mDef;
    if (def->mLinks.mCount != 0) {
        ComponentLink* link = def->mLinks.mData;  // warm 10
#pragma nounroll
        do {
            if (!(link->mFlags & ComponentLink::kKept))  // warm 10
                link = def->mLinks.Erase(Opaque(link), Opaque(link) + 1);  // cold
            else
                ++link;  // warm 10
        } while (link != def->mLinks.mData + def->mLinks.mCount);  // warm 10
    }
    if (IsActiveState(self->mFlags))  // hot 20000
        Start(self, ctx);  // warm 10
}
