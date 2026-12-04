struct Solution;

impl Solution {
    pub fn first_matching_index(s: String) -> i32 {
        let b = s.as_bytes();
        let n = b.len();
        for i in 0..(n + 1) / 2 {
            if b[i] == b[n - i - 1] {
                return i as i32;
            }
        }
        -1
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_example_1() {
        assert_eq!(
            Solution::first_matching_index("abcacbd".to_string()),
            1,
            "Test case 1 Failed"
        );
    }

    #[test]
    fn test_example_2() {
        assert_eq!(
            Solution::first_matching_index("abc".to_string()),
            1,
            "Test case 2 Failed"
        );
    }

    #[test]
    fn test_example_3() {
        assert_eq!(
            Solution::first_matching_index("abcdab".to_string()),
            -1,
            "Test case 3 Failed"
        );
    }
}
