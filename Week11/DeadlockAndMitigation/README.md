# Deadlock and Its Mitigation Using Pthreads in C

## Overview
This practical demonstrates deadlock using two threads and two mutex locks in C. It also shows how to prevent deadlock by following a fixed lock order.

## Files
- `deadlock.c` – Demonstrates deadlock.
- `deadlock_fixed.c` – Demonstrates deadlock prevention.

## 1. Deadlock
Two threads lock the mutexes in different orders. Each thread waits for the lock held by the other, causing deadlock.

**Compile and run:**
```bash
gcc circularDeadlock.c -o circularDeadlock -pthread
./circularDeadlock
```

## 2. Deadlock Prevention
Both threads acquire `lock_A` first and then `lock_B`. This avoids circular waiting.

**Compile and run:**
```bash
gcc deadlockMitigation.c -o deadlockMitigation -pthread
./deadlock_fixed
```

## Conclusion
I  learned how deadlock occurs when threads wait for each other's locks. I also learned that using a fixed order when acquiring **mutexes** can prevent deadlock.

## 
