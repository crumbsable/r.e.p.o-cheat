// R.E.P.O. (v3.1.4) — AOB Signature & Hotkey Profile Header (build e3ab30f5)
#include <cstdint>

namespace TrainerCore {
    constexpr const char* kTargetTitle = "R.E.P.O.";
    constexpr const char* kBuildVer    = "v3.1.4";
    constexpr uint32_t    kBuildSalt   = 0xe3ab30f5;

    struct CheatsState {
        bool  unlimitedHealth   = true;
        bool  unlimitedStamina  = true;
        bool  zeroWeight        = false;
        float resourceMult      = 2.0f;
        float movementSpeedMult = 1.25f;
    };
}
