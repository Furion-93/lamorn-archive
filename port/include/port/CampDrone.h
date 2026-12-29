#pragma once
// The guardian that hovers in Base Camp and offers the boss rush: src/pcmenu/CampDrone.cpp puts it there, launcher/RushCamp.inc listens to it
namespace port {
inline constexpr char kDroneAsks[] = "e5a2b8ae4a8dfe1d0ad26deed5409df7";  // the entity that is awake while it can be used
inline constexpr char kDroneArms[] = "d9b4b04d5181acc47ffeb6a406bf29bc";  // the relay that wakes it: only the launcher does
}
