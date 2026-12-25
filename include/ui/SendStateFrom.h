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
