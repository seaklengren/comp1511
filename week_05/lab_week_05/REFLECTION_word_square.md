# Word Square Exercise - Learning Reflection

## What I Learned

### 1. String Input with fgets()
Before this exercise, I didn't fully understand why `fgets()` is better than `scanf()`. Now I know:
- `fgets()` requires specifying a buffer size, which prevents buffer overflow attacks
- `scanf()` has no built-in size limit, making it dangerous for string input
- `fgets()` automatically includes the newline character ('\n') in what it reads, which must be handled

### 2. The Hidden Newline Problem
One of my key learnings: **fgets() reads the newline character!**
- When I type "hello" and press Enter, fgets() reads: `'h' 'e' 'l' 'l' 'o' '\n' '\0'`
- `strlen()` counts this as 6 characters, not 5
- I had to explicitly remove the newline by replacing '\n' with '\0'
- This taught me that string functions have "hidden" behaviors that must be understood

### 3. The Critical Decrement: word_len--
This was the insight I almost missed! After replacing the newline with a null terminator:
- The string itself changes from "hello\n" to "hello"
- But `word_len` still held the old count (6)
- Decrementing word_len ensures the loop prints exactly the right number of times
- Without this line, the program would print one extra time

### 4. Operators Matter: = vs ==
This bug cost me time but taught an important lesson:
- `=` is ASSIGNMENT (stores a value): `word[len-1] = '\0'`
- `==` is COMPARISON (checks equality): `if (word[len-1] == '\n')`
- Using `=` instead of `==` in an if statement would skip the newline removal entirely
- This is why the compiler requires careful attention to syntax

### 5. Loop Logic: Why i++ Not i--
My first attempt had `i--` instead of `i++`, which would create an infinite loop:
- Loop starts: i = 0
- Condition: while (i < word_len) → 0 < 5 → TRUE, enter loop
- Increment: i-- → i becomes -1
- Next check: -1 < 5 → TRUE, infinite loop!
- Correct: i++ → i becomes 1, 2, 3, etc., eventually i ≥ word_len

## Mistakes I Made & What I Learned

| Mistake | What Happened | What I Learned |
|---------|---------------|-----------------|
| Forgot printf prompt | No user feedback | Always include prompts before input |
| Used `=` instead of `==` | Would skip newline removal | Operators are precise in C; = and == have different meanings |
| Used `i--` instead of `i++` | Would create infinite loop | Loop increments must move counter toward the end condition |
| Forgot `word_len--` | Loop would print one extra time | When you remove a character, update the length accordingly |

## How My Understanding Evolved

**Initial Attempt:** I tried to write the program from memory and got 3 errors
- This showed me that understanding ≠ remembering; I needed to think deeper

**Second Attempt:** I fixed 2 errors but missed the `==` vs `=` bug
- This revealed how easy it is to confuse similar-looking operators

**Final Understanding:** After corrections and guided questions, I could explain:
- Why each line of code exists
- What happens without the `word_len--`
- Why `fgets()` is safer than `scanf()`
- The purpose of the null terminator

## Key Takeaways for Future Programming

1. **Understand, Don't Just Write** - I need to understand what each function does, not just know its name
2. **Read Carefully** - One character difference (= vs ==) can break the entire program
3. **Test Edge Cases** - What happens with the newline? Does the loop count match the string length?
4. **Ask "Why?"** - Why do we do word_len--? Understanding the "why" prevents bugs
5. **String Handling is Tricky** - C strings have nuances (null terminators, newlines, length counting)

## Confidence Level
Before: 3/10 - I could write code but didn't understand it
After: 8/10 - I can explain each line and debug problems myself

## Next Steps
- Practice with more string exercises to reinforce this learning
- Pay special attention to how different input functions (scanf, fgets, getchar) handle newlines
- Work through more loop-based problems to build confidence
- Review pointer concepts, as they'll build on string understanding

---

**Date:** August 18, 2026  
**Exercise:** word_square.c (Week 5 Lab)  
**Status:** ✅ Complete and Understood
