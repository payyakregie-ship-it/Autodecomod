
#include <Geode/Geode.hpp>
#include <vector>
#include <string>

using namespace geode::prelude;

namespace AutoDeco {

    std::vector<std::string> styles = {
        "Grief",
        "Cycles X",
        "Future Funk",
        "iSpy",
        "Bloodbath",
        "Heartbeat",
        "Bloodlust",
        "Time Extreme",
        "Stereo Extremeness"
    };

    $execute {
        log::info("AUTO DECO loaded!");

        for (const auto& style : styles) {
            log::info("Available style: {}", style);
        }
    }
          }
