#pragma once
// Firing the connections of one state on behalf of a sender (SendStateFrom 0x710050B0E0,
// SendStateWithArgs 0x71004066E8). Names are guesses.
#include "ui/Component.h"

// the state travels as a one-word struct (passed in a 64-bit register)
struct StateId {
    u32 value;
};

// FireConnection keeps no pointer to the arguments: a last release after the loop can be a tail call
NOCAPTURE void FireConnection(CEntityComponent* self, StateContext* ctx, Connection* conn, ConnectionArgs* args,
                              SenderInfo* sender);

void SendState(CEntityComponent* self, StateId state, StateContext* ctx)
    __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");  // CEntityComponent::SendState with the state as a struct
void SendStateFrom(CEntityComponent* self, StateId state, StateContext* ctx, SenderInfo* sender);    // 0x710050B0E0
void SendStateArgs(CEntityComponent* self, StateId state, StateContext* ctx, ConnectionArgs* args);  // 0x7100370C30
