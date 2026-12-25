#pragma once
// What the components that hold one value (CBoolSwitchComponent, CFloatValueComponent, CIntCounterComponent)
// share: the component base with its property block, the list of value listeners and the queue for the first
// report. Names are guesses.
#include "game/Component.h"
#include "ui/Message.h"
#include "util/TList.h"

struct ComponentDesc;
struct GuidIdWorld;
struct GuidRefOwner;
// the base of vtable slot 5: resolves the component's links once its room is loaded
void ResolveLinks(CEntityComponent* self, StateContext* ctx)
    __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");  // 0x710012A540

extern const u32 kNoEntityId __asm__("g_71013CE3C0");  // 0x71013CE3C0

// a component with a property block of type Props; the destructor is the base class's one, inline
template <typename Props>
class TPropsComponent : public CEntityComponent {
public:
    TPropsComponent() = default;
    explicit TPropsComponent(ComponentDesc* desc) __asm__("Fn_7100283BC0");  // 0x7100283BC0, takes over its props
    // the same, inline; `vt` is the vtable of the derived class
    [[gnu::always_inline]] TPropsComponent(ComponentCreateDesc* desc, const void* vt) {
        new ((void*)this)::Component(desc);
        *(const void**)this = vt;
    }
    [[gnu::always_inline]] ~TPropsComponent() { reinterpret_cast<::Component*>(this)->~Component(); }

    // the state bits of an enabled and active component
    bool IsActive() const { return (mFlags & 0xF8) == 0xD8; }

    // the handle of the entity
    [[gnu::always_inline]] const u32& GetEntityId() const {
        const u32* id = &kNoEntityId;
        if (mEntity)
            id = &mEntity->id;
        return *id;
    }

    // the sender of what this component fires by itself
    [[gnu::always_inline]] void FillSender(SenderInfo& sender) const {
        EntityInfo* entity = mEntity;
        sender.sender = mId;
        const u8* ref = entity->ref;
        sender.valid = true;
        memcpy(sender.ref, ref, sizeof(sender.ref));
    }

    // fires every connection that reacts to `state`
    [[gnu::always_inline]] void Fire(StateContext* ctx, u32 state, ConnectionArgs* args, SenderInfo* sender) {
        ComponentDef* def = mDef;
        if (s64 n = def->numConnections) {
            for (Connection *conn = def->connections, *end = conn + n; conn != end; conn++) {
                if (conn->state == state)
                    FireConnection(this, ctx, conn, args, sender);
            }
        }
    }

    // the first connection from `conn` on that reacts to `state`, else the end
    static Connection* FindConnection(ComponentDef* def, Connection* conn, u32 state) {
        Connection* end = def->connections + def->numConnections;
        while (conn != end && conn->state != state)
            conn++;
        return conn;
    }
    bool HasConnection(u32 state) const {
        return FindConnection(mDef, mDef->connections, state) != mDef->connections + mDef->numConnections;
    }

    // fires a state without a value for another sender
    [[gnu::always_inline]] void FirePlain(StateContext* ctx, u32 state, SenderInfo* sender) {
        ConnectionArgs args(ConnectionArgs::Direct{});
        Fire(ctx, state, &args, sender);
    }

    // fires one connection without a value
    [[gnu::always_inline]] void FirePlainTo(StateContext* ctx, Connection* conn, SenderInfo* sender) {
        ConnectionArgs args(ConnectionArgs::Direct{});
        FireConnection(this, ctx, conn, &args, sender);
    }

    // SendState (src/ui/SendState.cpp), inline
    [[gnu::always_inline]] void SendStateInline(StateContext* ctx, u32 state) {
        ConnectionArgs args(ConnectionArgs::Direct{});
        SenderInfo sender;
        FillSender(sender);
        Fire(ctx, state, &args, &sender);
    }

    bool mOwnsProps;  // 0x28
    Props* mProps;    // 0x30
};

// a member function of another object that wants to know when the value changes
struct ValueListener {
    struct Target;

    void* vtable;
    ValueListener* mPrev;                          // 0x08
    ValueListener* mNext;                          // 0x10
    Target* mTarget;                               // 0x18
    void (Target::*mFunction)(StateContext* ctx);  // 0x20
    void* mUnk30;
    void* mOwner;                                  // 0x38, the list it is in
};
SIZE_ASSERT(ValueListener, 0x40);

extern u8 vt_ValueListener[] __asm__("g_71017B7610");

struct OwnedNode;
void DetachAllNodes2F7254(TListBase<OwnedNode>* list);  // 0x71002F7254

// without a destructor
struct ValueListenerListBase : TListBase<ValueListener> {
    [[gnu::always_inline]] void Notify(StateContext* ctx) {
        for (ValueListener* l = mHead; l;) {
            ValueListener* next = l->mNext;  // the listener may remove itself
            (l->mTarget->*l->mFunction)(ctx);
            l = next;
        }
    }

    // registers `function` of `target`; the caller keeps the listener and deletes it to unregister
    template <class T>
    [[gnu::always_inline]] ValueListener* Add(T* target, void (T::*function)(StateContext*)) {
        return Listen(vt_ValueListener, target, function);
    }
    // Add for lists whose listeners take other arguments, with the class of the listener
    template <class T, class Function>
    [[gnu::always_inline]] ValueListener* Listen(void* vtable, T* target, Function function) {
        ValueListener* l = (ValueListener*)operator new(sizeof(ValueListener), "NA(0)", nullptr);
        l->vtable = vtable;
        l->mPrev = nullptr;
        l->mNext = nullptr;
        l->mTarget = reinterpret_cast<ValueListener::Target*>(target);
        l->mFunction = reinterpret_cast<void (ValueListener::Target::*)(StateContext*)>(function);
        l->mUnk30 = nullptr;
        l->mOwner = this;
        PushBack(l);
        return l;
    }

    [[gnu::always_inline]] void DetachAll() {
        if (!mHead)
            return;
        for (ValueListener* l = mHead; l; l = l->mNext)
            l->mOwner = nullptr;
        for (ValueListener* l = mHead; l;) {
            ValueListener* next = l->mNext;
            Remove(l);
            l = next;
        }
    }
};

struct ValueListenerList : ValueListenerListBase {
    ~ValueListenerList() { DetachAllNodes2F7254(reinterpret_cast<TListBase<OwnedNode>*>(this)); }
};

// a call that waits in the scene's queue until the scene runs it
struct DeferredCall {
    struct Target;

    Target* mTarget;                               // 0x00
    void (Target::*mFunction)(StateContext* ctx);  // 0x08
    void* mUnk18;

    template <class T>
    DeferredCall(T* target, void (T::*function)(StateContext*))
        : mTarget(reinterpret_cast<Target*>(target)),
          mFunction(reinterpret_cast<void (Target::*)(StateContext*)>(function)),
          mUnk18(nullptr) {}
};
SIZE_ASSERT(DeferredCall, 0x20);

void QueueCall(SceneCalls* calls, DeferredCall* call) __asm__("Fn_71003514C8");  // 0x71003514C8

// QueueCall as the compiler inlined it: the queue takes the block functions of its nodes by address
struct SceneCalls {
    u32 mRandomSeed;   // 0x00, state of the scene's random numbers
    u8 _04[0x1C0 - 0x04];
    u8 mInputTickSignal[0x100];  // 0x1C0, what reads input ticks here (CListController); see ui/Ticker.h
    u8 mTickSignal[0x100];       // 0x2C0
    u8 mSyncTickSignal[0x100];  // 0x3C0, CListController applies here what others asked for
    u8 _4C0[0xFC0 - 0x4C0];
    u8 mAnimationTickSignal[0x100];  // 0xFC0, CImageWidget moves models here
    u8 _10C0[0x12C0 - 0x10C0];
    u8 mPlacementTickSignal[0x100];  // 0x12C0, CImageWidget follows entities here
    u8 _13C0[0x3EE8 - 0x13C0];
    u8 mUntilDoneQueue[0x10];   // 0x3EE8, functions that are called until they return true
    u8 mUntilDoneCursor[0x10];  // 0x3EF8
    u8 _3F08[0x3F28 - 0x3F08];
    u8 mQueue[0x10];   // 0x3F28
    u8 mCursor[0x10];  // 0x3F38
};
typedef void (*BlockFn)();
void PushCall(void* queue, DeferredCall* call, void* cursor, u64 index, const BlockFn* first, const BlockFn* valid,
              const BlockFn* grow, const BlockFn* next) __asm__("Fn_7100351538");  // 0x7100351538
void CallBlockFirst() __asm__("Fn_7100E88680");
void CallBlockValid() __asm__("Fn_7100E88688");
void CallBlockGrow() __asm__("Fn_710074AD04");
void CallBlockNext() __asm__("Fn_7100E88658");

[[gnu::always_inline]] inline void QueueCallInline(SceneCalls* calls, DeferredCall* call) {
    BlockFn first = CallBlockFirst;
    BlockFn valid = CallBlockValid;
    BlockFn grow = CallBlockGrow;
    BlockFn next = CallBlockNext;
    PushCall(calls->mQueue, call, calls->mCursor, 0, &first, &valid, &grow, &next);
}
