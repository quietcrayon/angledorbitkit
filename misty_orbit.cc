#include "misty_orbit.hh"

void count_runs_above_mean() {
    std::vector<double> series = {1, 5, 6, 2, 3, 7, 8, 9, 1, 4};
    double mean = 0.0;
    for (double s : series) mean += s;
    mean /= static_cast<double>(series.size());
    int runs = 0;
    bool in_run = false;
    for (double s : series) {
        if (s > mean && !in_run) ++runs;
        in_run = s > mean;
    }
    (void)runs;
}

void length_of_last_word() {
    std::string s = "   fly me   to   the moon  ";
    std::size_t end = s.size();
    while (end > 0 && s[end - 1] == ' ') --end;
    std::size_t start = end;
    while (start > 0 && s[start - 1] != ' ') --start;
    std::size_t length = end - start;
    (void)length;
}

void count_minesweeper_neighbors() {
    std::vector<std::string> field = {"*....", "..*..", "....*", ".*...", "....."};
    int rows = 5, cols = 5;
    int total_adjacent = 0;
    int safe_cells = 0;
    for (int r = 0; r < rows; ++r)
        for (int c = 0; c < cols; ++c) {
            if (field[r][c] == '*') continue;
            int mines = 0;
            for (int dr = -1; dr <= 1; ++dr)
                for (int dc = -1; dc <= 1; ++dc) {
                    int nr = r + dr, nc = c + dc;
                    if (nr >= 0 && nc >= 0 && nr < rows && nc < cols && field[nr][nc] == '*') mines++;
                }
            total_adjacent += mines;
            if (mines == 0) safe_cells++;
        }
    int result = total_adjacent * 100 + safe_cells;
    (void)result;
}

void longest_substring_without_repeat() {
    std::string s = "abcabcbb pwwkew";
    int last_seen[256];
    for (int i = 0; i < 256; ++i) last_seen[i] = -1;
    int best = 0, window_start = 0;
    for (int i = 0; i < static_cast<int>(s.size()); ++i) {
        unsigned char c = static_cast<unsigned char>(s[static_cast<std::size_t>(i)]);
        if (last_seen[c] >= window_start) window_start = last_seen[c] + 1;
        last_seen[c] = i;
        if (i - window_start + 1 > best) best = i - window_start + 1;
    }
    (void)best;
}
