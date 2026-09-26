// ❌ WRONG APPROACH — DO NOT SUBMIT
// Mistake: Stopping at 1 or 4 and grouping ALL unhappy numbers together is incorrect.
//
// Why it fails:
// The unhappy cycle is: 4 → 16 → 37 → 58 → 89 → 145 → 42 → 20 → 4
// Two numbers are in tune only if they reach the SAME value on the SAME night.
// Example: 4 (starts in cycle) and 20 (enters cycle at step 1) are NEVER in sync.
//          On night 1: 4 shows 16, 20 shows 4. Always one step apart. NOT in tune.
// But this wrong code counts them as a valid pair because both are "unhappy".
//
// CORRECT APPROACH: Run 200 steps (mathematically guaranteed to sync all numbers
// inside their cycle), then use a map to count groups by final value.
// Numbers in tune will land on the exact same value after enough steps.

for (int i = 0; i < n; i++)
{
    while (a[i] != 1 && a[i] != 4) // ❌ stops too early, wrong grouping
    {
        long long sum = 0;
        long long temp = a[i];
        while (temp > 0)
        {
            long long digits = temp % 10;
            sum = sum + digits * digits;
            temp /= 10;
        }
        a[i] = sum;
    }
}
int happy = 0, unhappy = 0;
for (int i = 0; i < n; i++)
{
    if (a[i] == 1)
    {
        happy++;
    }
    else
    {
        unhappy++;
    } // ❌ groups ALL unhappy together regardless of cycle phase
}
cout << (ll)happy * (happy - 1) / 2 + (ll)unhappy * (unhappy - 1) / 2 << "\n";