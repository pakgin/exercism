pub const Planet = enum {
    mercury,
    venus,
    earth,
    mars,
    jupiter,
    saturn,
    uranus,
    neptune,

    pub fn age(self: Planet, seconds: usize) f64 {
        const f_seconds: f64 = @floatFromInt(seconds);
        const year = f_seconds / 31557600.0;
        return switch (self) {
            .mercury => year / 0.2408467,
            .venus => year / 0.61519726,
            .earth => year,
            .mars => year / 1.8808158,
            .jupiter => year / 11.862615,
            .saturn => year / 29.447498,
            .uranus => year / 84.016846,
            .neptune => year / 164.79132,
        };
    }
};
