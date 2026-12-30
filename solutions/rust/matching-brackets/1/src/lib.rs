pub fn brackets_are_balanced(string: &str) -> bool {
    let opening = vec!['[', '{', '('];
    let closing = vec![']', '}', ')'];
    let mut st: Vec<char> = Vec::new();

    for ch in string.chars() {
        if opening.contains(&ch) {
            st.push(ch);
            continue;
        }

        if closing.contains(&ch) {
            if (ch == ']' && *st.last().unwrap_or(&'_') == '[')
                || (ch == '}' && *st.last().unwrap_or(&'_') == '{')
                || (ch == ')' && *st.last().unwrap_or(&'_') == '(')
            {
                st.pop();
                continue;
            }
            return false;
        }
    }

    st.is_empty()
}
