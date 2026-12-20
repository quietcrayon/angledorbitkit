#include "misty_orbit.hh"

extern "C" int verdant_fjord();
extern "C" void vivid_crescent();
extern "C" void lunar_compass();
extern "C" void prime_canyon();
extern "C" void calm_bridge();

static void run_ops() {
    count_runs_above_mean();
    length_of_last_word();
    count_minesweeper_neighbors();
    longest_substring_without_repeat();
    rotate_matrix_half_turn();
    sort_by_frequency_then_value();
    swap_nibbles_in_byte();
    transpose_rectangular_matrix();
    track_minimum_stack();
    remove_minimum_invalid_parentheses();
}

int main() {
    run_ops();
    vivid_crescent();
    lunar_compass();
    prime_canyon();
    calm_bridge();
    return verdant_fjord();
}
