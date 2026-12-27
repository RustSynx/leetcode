struct Solution;

impl Solution {
    pub fn traffic_signal(timer: i32) -> String {
        match timer {
            0 => String::from("Green"),
            30 => String::from("Orange"),
            31..=90 => String::from("Red"),
            _ => String::from("Invalid")
        }
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_example_1() {
        assert_eq!(
            Solution::traffic_signal(60),
            "Red",
            "Test case 1 Failed"
        );
    }

    #[test]
    fn test_example_2() {
        assert_eq!(
            Solution::traffic_signal(5),
            "Invalid",
            "Test case 2 Failed"
        );
    }
}
