/*
 * Platform: LeetCode
 * Problem: 0
 * URL: https://leetcode.com/problems/plus-one/description/
 * Language: Java
 * Difficulty: Easy
 * Topics: Array, Math
 * Runtime: N/A
 * Memory: N/A
 * Synced: 2026-12-07T14:59:05.924Z
 */

class Solution {
    public int[] plusOne(int[] digits) {

        for(int i = digits.length - 1; i >= 0; i--)
        {
            if(digits[i] < 9)
            {
                digits[i]++;
                return digits;
            }
