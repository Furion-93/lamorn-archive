#pragma once
// The guardians that hover in Base Camp, one offers the boss rush, the other Sylux EX: src/pcmenu/CampDrone.cpp puts them there, launcher/RushCamp.inc listens to them
namespace port {
inline constexpr char kDroneAsks[] = "e5a2b8ae4a8dfe1d0ad26deed5409df7";  // the entity that is awake while it can be used
inline constexpr char kDroneArms[] = "d9b4b04d5181acc47ffeb6a406bf29bc";  // the relay that wakes it: only the launcher does
inline constexpr char kDroneExAsks[] = "02bfd5cb67aa1b3a27ef8a0bf25dba14";  // the same of the other one
inline constexpr char kDroneExArms[] = "f6d1cd6a6e9ec9e19c1bd3c123dc46d9";
inline constexpr char kDroneExFigure[] = "468f5ae9e73cf75ba1efd433d112f361";  // the component that shows it
inline constexpr float kDroneExAt[3] = {-18.5f, 3.9f, 49};  // where it hovers, in the room: nobody of the camp ever stands there
}
