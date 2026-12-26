pub fn factors(mut n: u64) -> Vec<u64> {
    let mut ans = Vec::new();

    while n % 2 == 0 && n > 1 {
        ans.push(2);
        n /= 2;
    }

    let mut d = 3;
    while d <= n / d {
        while n % d == 0 {
            ans.push(d);
            n /= d;
        }
        d += 2;
    }

    if n > 1 {
        ans.push(n);
    }
    ans
}
