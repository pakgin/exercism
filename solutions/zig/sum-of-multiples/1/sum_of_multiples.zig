const std = @import("std");
const mem = std.mem;

pub fn sum(allocator: mem.Allocator, factors: []const u32, limit: u32) !u64 {
    var nums = std.AutoHashMap(u32, void).init(allocator);
    defer nums.deinit();

    var ans: u64 = 0;
    for (factors) |f| {
        if (f == 0) continue;

        var x = f;
        while (x < limit) : (x += f) {
            if (!nums.contains(x)) {
                ans += x;
                try nums.put(x, {});
            }
        }
    }

    return ans;
}
