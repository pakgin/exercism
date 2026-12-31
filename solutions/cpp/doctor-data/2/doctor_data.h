#pragma once
#include <string>

namespace star_map {
enum class System {
    AlphaCentauri,
    BetaHydri,
    DeltaEridani,
    EpsilonEridani,
    Omicron2Eridani,
    Sol,
};
}

namespace heaven {
class Vessel {
  public:
    Vessel(std::string name, int generation);
    Vessel(std::string name, int generation, star_map::System sys);

    Vessel replicate(std::string name);

    void make_buster();
    bool shoot_buster();

    int generation;
    std::string name;
    star_map::System current_system;
    int busters;
};

std::string get_older_bob(Vessel a, Vessel b);

bool in_the_same_system(Vessel a, Vessel b);
} // namespace heaven
