#pragma once
// Shared by the UI component sources: how a component fires the connections of one state.
// Layouts from CEntityComponent::SendState (0x71000C3DB0) and CSystemStateWatcher; names are guesses.
#include "game/EntityFlags.h"
#include "util/CString.h"
#include "util/RefCounted.h"

struct StateContext;

// what a fired connection carries: the sender id and its 0x30-byte entity reference
struct SenderInfo {
    u32 sender;    // 0x00
    u8 ref[0x30];  // 0x04
    bool valid;    // 0x34
};

// filled in by the receivers of a connection; starts empty
struct ConnectionArgs {
    void* target;            // 0x00
    TRef<RefCounted> owner;  // 0x08
    ConnectionArgs() : target(nullptr), owner(&gNullResource) {}
    struct Direct {};
    ConnectionArgs(Direct) : target(nullptr), owner(&gNullResourceDirect) {}
    explicit ConnectionArgs(RefCounted* empty) : target(nullptr), owner(empty) {}
    ConnectionArgs(void* value, TRef<RefCounted>&& block)
        : target(value), owner(static_cast<TRef<RefCounted>&&>(block)) {}
};

// one outgoing connection of a component: 0x40 bytes, keyed by the state it reacts to
struct Connection {
    u32 state;    // 0x00
    u32 message;  // 0x04
    u64 key[2];   // 0x08, the receivers registered under this key (when target is -1)
    u32 target;   // 0x18, handle of the receiving component, -1: look them up by key
    u16 id;       // 0x1C, tells the connections of a component apart (a guess)
    enum Flags : u8 { kDelivers = 1 << 1 };  // else the receivers get nothing
    u8 flags;     // 0x1E
    u8 _1F;
    void* filter;  // 0x20, the value object the state is filtered by
    u8 _28[8];
    ConnectionArgs args;  // 0x30
};

// the connections of a component's definition, from 0x20 of it on
struct ConnectionList {
    u8 _00[0x10];
    s32 mCount;         // 0x10
    Connection* mData;  // 0x18

    Connection* End() const { return mData + mCount; }
};

struct ComponentDef {
    [[gnu::always_inline]] ConnectionList* GetConnections() { return (ConnectionList*)((u8*)this + 0x20); }

    u8 _00[0x30];
    s32 numConnections;       // 0x30
    Connection* connections;  // 0x38
};

struct SceneCalls;

// the table of all entities, 0x38 bytes into the world that a StateContext stands for
struct EntityTable;
[[gnu::always_inline]] inline EntityTable* EntitiesOf(void* world) { return (EntityTable*)((u8*)world + 0x38); }

struct EntityInfo {
    u8 _00[0x18];
    u32 id;              // 0x18, handle
    u8 flags;            // 0x1C, as CEntityComponent::mFlags
    u8 _1D[3];
    EntityInfo* self;    // 0x20, where a component has its entity
    u8 _28[0x38 - 0x28];
    const u8* ref;       // 0x38, an EntityPlace; often only its matrix is copied
    u8 _40[0x8C - 0x40];
    u16 flags8C;         // 0x8C, EntityFlag
    u8 _8E[2];
    SceneCalls* calls;   // 0x90, the scene's queue of deferred calls
    u8 _98[0xF8 - 0x98];
    u8 renderers[0x10];  // 0xF8, a RendererList
    u8 _108[0x1A8 - 0x108];
    u64 scope[2];        // 0x1A8, entities with the same scope see each other
    u32 parent;          // 0x1B8, handle of the parent's component, -1 for none
    u16 layer;           // 0x1BC
};

struct EntityPlace;  // world/EntityPlace.h

[[gnu::always_inline]] inline const EntityPlace* GetPlace(const EntityInfo* entity) {
    return (const EntityPlace*)entity->ref;
}

class CEntityComponent {
public:
    void FireConnections(StateContext* ctx, u32 msg, const u32* param, ConnectionArgs* args,
                         void* sender);            // 0x71007AF650
    void SendState(u32 state, StateContext* ctx);  // 0x71000C3DB0

    u8 _00[0x10];
    ComponentDef* mDef;  // 0x10
    u32 mId;             // 0x18
    u8 mFlags;           // 0x1C, 0xd8 in the top five bits: enabled and active
    u8 _1D[3];
    EntityInfo* mEntity;  // 0x20
};

// 0x71000E9EE0 (src/ui/FireConnection.cpp)
void FireConnection(CEntityComponent* self, StateContext* ctx, Connection* conn, ConnectionArgs* args,
                    SenderInfo* sender);
void ActivateComponent(CEntityComponent* self, StateContext* ctx) __asm__("fn_7100406FE8");
