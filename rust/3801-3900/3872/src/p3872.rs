use std::iter::successors;

struct Solution;

impl Solution {
    pub fn longest_arithmetic(nums: Vec<i32>) -> i32 {
        let diffs: Vec<i32> = nums.windows(2).map(|w| w[1] - w[0]).collect();
        let groups: Vec<(i32, i32)> = diffs
            .chunk_by(|a, b| a == b)
            .map(|g| (g[0], g.len() as i32))
            .collect();
        let max_diffs = successors(Some(groups.as_slice()), |s| s.get(1..))
            .map(|slice| match slice {
                [(d0, c0), (d1, 1), (d2, c2), rest @ ..] if d1 + d2 == d0 * 2 => {
                    let extra = match (*c2, rest) {
                        (1, [(d3, c3), ..]) if d3 == d0 => *c3,
                        _ => 0,
                    };
                    c0 + 2 + extra
                }
                [(d0, c0), (d1, 1), (d2, c2), ..] if d0 + d1 == d2 * 2 => {
                    (c2 + 2).max(c0 + 1)
                }
                [(_, c0), ..] => c0 + 1,
                [] => 0,
            })
            .max()
            .unwrap_or(0);
        (max_diffs + 1).min(nums.len() as i32)
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_example_1() {
        assert_eq!(
            Solution::longest_arithmetic(vec![9, 7, 5, 10, 1]),
            5,
            "Test case 1 Failed"
        );
    }

    #[test]
    fn test_example_2() {
        assert_eq!(
            Solution::longest_arithmetic(vec![1, 2, 6, 7]),
            3,
            "Test case 2 Failed"
        );
    }
}
