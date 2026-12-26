use std::collections::BTreeSet;

struct Solution;

impl Solution {
    pub fn toggle_light_bulbs(bulbs: Vec<i32>) -> Vec<i32> {
        bulbs
            .into_iter()
            .fold(BTreeSet::new(), |mut set, b| {
                if !set.insert(b) {
                    set.remove(&b);
                }
                set
            })
            .into_iter()
            .collect()
    }
}

#[cfg(test)]
mod tests {
    use super::*;

    #[test]
    fn test_example_1() {
        assert_eq!(
            Solution::toggle_light_bulbs(vec![10, 30, 20, 10]),
            vec![20, 30],
            "Test case 1 Failed"
        );
    }

    #[test]
    fn test_example_2() {
        assert_eq!(
            Solution::toggle_light_bulbs(vec![100, 100]),
            vec![],
            "Test case 2 Failed"
        );
    }
}
