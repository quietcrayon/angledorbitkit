#include "misty_orbit.hh"

extern "C" int verdant_fjord();
extern "C" void vivid_crescent();
extern "C" void lunar_compass();
extern "C" void prime_canyon();
extern "C" void calm_bridge();

static void run_ops() {
    length_of_last_word();
    longest_substring_without_repeat();
    sort_by_frequency_then_value();
    transpose_rectangular_matrix();
    rotate_matrix_half_turn();
    count_runs_above_mean();
    count_minesweeper_neighbors();
    swap_nibbles_in_byte();
    track_minimum_stack();
    remove_minimum_invalid_parentheses();
    compute_hofstadter_female_male();
}

int main() {
    run_ops();
    vivid_crescent();
    lunar_compass();
    prime_canyon();
    calm_bridge();
    return verdant_fjord();
}
