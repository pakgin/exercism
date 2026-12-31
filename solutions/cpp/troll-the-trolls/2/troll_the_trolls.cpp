namespace hellmath {

// TODO: Task 1 - Define an `AccountStatus` enumeration to represent the four
// account types: `troll`, `guest`, `user`, and `mod`.
enum class AccountStatus {
    troll,
    guest,
    user,
    mod,
};

// TODO: Task 1 - Define an `Action` enumeration to represent the three
// permission types: `read`, `write`, and `remove`.
enum class Action {
    read,
    write,
    remove,
};

// TODO: Task 2 - Implement the `display_post` function, that gets two arguments
// of `AccountStatus` and returns a `bool`. The first argument is the status of
// the poster, the second one is the status of the viewer.
bool display_post(AccountStatus a, AccountStatus b) {
    switch (a) {
    case AccountStatus::troll:
        return b == AccountStatus::troll;
    default:
        return true;
    }
}

// TODO: Task 3 - Implement the `permission_check` function, that takes an
// `Action` as a first argument and an `AccountStatus` to check against. It
// should return a `bool`.
bool permission_check(Action act, AccountStatus status) {
    switch (status) {
    case AccountStatus::guest:
        switch (act) {
        case Action::read:
            return true;
        default:
            return false;
        }
    case AccountStatus::user:
    case AccountStatus::troll:
        switch (act) {
        case Action::read:
        case Action::write:
            return true;
        default:
            return false;
        }
    case AccountStatus::mod:
        return true;
    }
    return false;
}

// TODO: Task 4 - Implement the `valid_player_combination` function that
// checks if two players can join the same game. The function has two parameters
// of type `AccountStatus` and returns a `bool`.
bool valid_player_combination(AccountStatus a, AccountStatus b) {
    switch (a) {
    case AccountStatus::troll:
        return b == AccountStatus::troll;
    case AccountStatus::guest:
        return false;
    case AccountStatus::mod:
    case AccountStatus::user:
        return b == AccountStatus::user || b == AccountStatus::mod;
    }
    return false;
}

// TODO: Task 5 - Implement the `has_priority` function that takes two
// `AccountStatus` arguments and returns `true`, if and only if the first
// account has a strictly higher priority than the second.
bool has_priority(AccountStatus a, AccountStatus b) {
    switch (a) {
    case AccountStatus::troll:
        return false;
    case AccountStatus::guest:
        return b == AccountStatus::troll;
    case AccountStatus::user:
        return b == AccountStatus::guest || b == AccountStatus::troll;
    case AccountStatus::mod:
        return b != AccountStatus::mod;
    }
    return false;
}

} // namespace hellmath
