// build-flags: -fno-builtin-memcpy
// Status M: hand-made states (tools/synth/Ctor126E82C.py, equiv --real --no-step-in): REAL-EQUAL, 100 %
// covered; wrong flag bits, cases and tests are caught, the sender buffer (stack) weakly.
// Message handler of a component: messages 2, 4, 5 set flag bits, 6 and 12 clear one, 14 and 15 fire
// the connections of a state (with the component as sender) when the flags allow it. Names are guesses.
#include "ui/Component.h"

extern u32 g_7101A37B68;  // 0x7101A37B68
extern u32 g_7101A37BB0;  // 0x7101A37BB0

struct Msg126E82C {
    u8 _00[0x4C];
    bool mOn;  // 0x4C
    u8 _4D[3];
    s32 mType;  // 0x50
};

struct Obj126E82C : CEntityComponent {
    u8 _28[0xDBC - 0x28];
    union {
        u32 mFlags;  // 0xDBC
        struct {
            u8 mFlags0;
            u8 mFlags1;   // 0xDBD
            u16 mFlags2;  // 0xDBE
        };
    };
};

static inline void FireState(Obj126E82C* self, StateContext* ctx, u32 state) {
    ConnectionArgs args{ConnectionArgs::Direct{}};
    SenderInfo sender;
    sender.sender = self->mId;
    memcpy(sender.ref, self->mEntity->ref, sizeof(sender.ref));
    sender.valid = true;
    ComponentDef* def = self->mDef;
    for (Connection *c = def->connections, *ce = c + def->numConnections; c != ce; ++c)
        if (c->state == state)
            FireConnection(self, ctx, c, &args, &sender);
}

void Init126E82C(Obj126E82C* self, StateContext* ctx, void* unused, Msg126E82C* msg);

// 0x710126E82C
void Init126E82C(Obj126E82C* self, StateContext* ctx, void* unused, Msg126E82C* msg) {
    switch (msg->mType) {
    case 2:
        self->mFlags |= 4;
        break;
    case 4:
        self->mFlags |= 0x10;
        break;
    case 5:
        self->mFlags |= 0x20;
        break;
    case 6:
    case 12:
        self->mFlags &= ~0x20u;
        break;
    case 14: {
        u32 state = g_7101A37B68;
        if (!(self->mFlags1 & 0x80) && msg->mOn) FireState(self, ctx, state);
        break;
    }
    case 15: {
        u32 state = g_7101A37BB0;
        if (self->mFlags2 & 0x3C0) FireState(self, ctx, state);
        break;
    }
    }
}
