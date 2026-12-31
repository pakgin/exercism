#include <algorithm>
namespace targets {
// TODO: Insert the code for the alien class here

// Every alien will also start off with a health level of 3
const int INITIAL_HEALTH = 3;

class Alien {
  public:
    Alien(int x, int y) {
        x_coordinate = x;
        y_coordinate = y;
    }

    int get_health() { return health; }

    bool hit() {
        this->health = std::max(0, this->health - 1);
        return true;
    }

    bool is_alive() { return this->health > 0; }

    bool teleport(int x_new, int y_new) {
        this->x_coordinate = x_new;
        this->y_coordinate = y_new;
        return true;
    }

    bool collision_detection(Alien other) {
        return x_coordinate == other.x_coordinate &&
               y_coordinate == other.y_coordinate;
    }

    int x_coordinate;
    int y_coordinate;
    int health = INITIAL_HEALTH;
};

} // namespace targets
