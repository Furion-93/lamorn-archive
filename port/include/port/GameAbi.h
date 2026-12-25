#pragma once
// Calling convention of the game's code in the native Windows build (tools/x86link.py): src/ is compiled
// with the System V registers, port/ with the compiler's own convention (Win64).
// - SDK functions the game calls by name: tools/x86link.py generates the conversion.
// - NVN entry points (port::nvn::RegisterProc): GameEntry wraps them when the table is built.
// - Function pointers the game hands to port/: call them through GameCall(pointer)(...).
// - Virtual functions called across the border: MP4_GAME_CALL on their declaration.
// - Objects the game allocates and deletes through port/'s vtable: MP4_GAME_OBJECT in the class.
// Without MP4PORT_GAME_ABI (CMake option, off by default: tests, other hosts) all of this is empty.
#include <new>

#if defined(MP4PORT_GAME_ABI) && defined(_WIN64)
#define MP4_GAME_CALL __attribute__((sysv_abi))
#else
#define MP4_GAME_CALL
#endif

// Frees memory that came from the game's operator new. The launcher sets it: the game has heaps of its own.
namespace port {
inline void (*gGameDelete)(void*) = [](void* p) { ::operator delete(p); };
}
// In a class: its deleting destructor gives the object back to the game's heap. port/ itself must not `new` one.
#define MP4_GAME_OBJECT \
    static void operator delete(void* p) { ::port::gGameDelete(p); }

namespace port {

template <class R, class... A>
inline auto GameCall(R (*function)(A...)) {
    return reinterpret_cast<R(MP4_GAME_CALL*)(A...)>(function);
}

#if defined(MP4PORT_GAME_ABI) && defined(_WIN64)
template <auto F>
struct GameEntryOf;
template <class R, class... A, R (*F)(A...)>
struct GameEntryOf<F> {
    static MP4_GAME_CALL R Call(A... a) { return F(a...); }
};
// the game-side entry of a function: GameEntry<&nvnQueueFlush>()
template <auto F>
inline auto GameEntry() {
    return &GameEntryOf<F>::Call;
}
#else
template <auto F>
inline auto GameEntry() {
    return F;
}
#endif

}  // namespace port
