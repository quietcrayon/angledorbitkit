#include "misty_orbit.hh"

void length_of_last_word() {
    std::string s = "   fly me   to   the moon  ";
    std::size_t end = s.size();
    while (end > 0 && s[end - 1] == ' ') --end;
    std::size_t start = end;
    while (start > 0 && s[start - 1] != ' ') --start;
    std::size_t length = end - start;
    (void)length;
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

void sort_by_frequency_then_value() {
    std::vector<int> nums = {4, 1, 4, 2, 1, 4, 3, 2, 1, 5};
    int freq[6] = {0};
    for (int x : nums) ++freq[x];
    for (std::size_t i = 1; i < nums.size(); ++i) {
        int key = nums[i];
        std::size_t j = i;
        while (j > 0) {
            int prev = nums[j - 1];
            bool move = freq[prev] < freq[key] || (freq[prev] == freq[key] && prev < key);
            if (!move) break;
            nums[j] = prev;
            --j;
        }
        nums[j] = key;
    }
    std::string out;
    for (int x : nums) out += std::to_string(x);
    (void)out;
}

void transpose_rectangular_matrix() {
    std::vector<std::vector<int>> m = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}};
    std::size_t rows = m.size(), cols = m[0].size();
    std::vector<std::vector<int>> t(cols, std::vector<int>(rows, 0));
    for (std::size_t r = 0; r < rows; ++r)
        for (std::size_t c = 0; c < cols; ++c) t[c][r] = m[r][c];
    int checksum = 0;
    for (std::size_t r = 0; r < cols; ++r) checksum += t[r].front() * static_cast<int>(r + 1) - t[r].back();
    int result = checksum;
    (void)result;
}

void rotate_matrix_half_turn() {
    std::vector<int> grid = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12};
    const int rows = 3, cols = 4;
    int left = 0, right = rows * cols - 1;
    while (left < right) std::swap(grid[left++], grid[right--]);
    int weighted = 0;
    for (int i = 0; i < rows * cols; ++i) weighted += grid[i] * (i / cols + 1);
    int result = weighted;
    (void)result;
}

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

void swap_nibbles_in_byte() {
    unsigned int byte = 0x3Eu;
    unsigned int upper = byte >> 4;
    unsigned int lower = byte & 0x0Fu;
    unsigned int result = ((lower << 4) | upper) & 0xFFu;
    (void)result;
}

void track_minimum_stack() {
    std::vector<int> pushes = {5, 3, 7, 2, 2, 9, 1};
    std::vector<int> data, mins;
    for (int v : pushes) {
        data.push_back(v);
        mins.push_back(mins.empty() || v < mins.back() ? v : mins.back());
    }
    int observed = 0;
    for (int pops = 0; pops < 3; ++pops) {
        observed += mins.back();
        data.pop_back();
        mins.pop_back();
    }
    int result = observed * 10 + mins.back();
    (void)result;
}

void remove_minimum_invalid_parentheses() {
    std::string text = "a)b(c)d(";
    int open_count = 0;
    int removals = 0;
    for (char ch : text) {
        if (ch == '(') open_count++;
        else if (ch == ')') {
            if (open_count > 0) open_count--;
            else removals++;
        }
    }
    removals += open_count;
    int result = removals;
    (void)result;
}

void compute_hofstadter_female_male() {
    const int n = 40;
    std::vector<int> female(n + 1, 0), male(n + 1, 0);
    female[0] = 1;
    male[0] = 0;
    for (int k = 1; k <= n; ++k) {
        female[static_cast<std::size_t>(k)] = k - male[static_cast<std::size_t>(female[static_cast<std::size_t>(k - 1)])];
        male[static_cast<std::size_t>(k)] = k - female[static_cast<std::size_t>(male[static_cast<std::size_t>(k - 1)])];
    }
    int difference = female[n] - male[n];
    (void)difference;
}
