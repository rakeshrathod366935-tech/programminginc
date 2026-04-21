def fn(n):
    if n == 0:
        return 1
    return n*fn(n-1)
fn(5)