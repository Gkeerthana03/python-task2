# Task 2(a): Water Level Monitoring System (if-elif)

print("============================================")
print("         DAM WATER LEVEL MONITORING SYSTEM")
print("============================================")

# Get user input
level = float(input("Enter the current water level (in meters): "))

print("\nAnalyzing water level...")

# Conditional checks
if level < 50:
    print("\nStatus: Low Water Level ??")
    print("Suggestion: Water level is too low, open the inlet gates to refill.")
elif 50 <= level <= 80:
    print("\nStatus: Normal Water Level ?")
    print("Suggestion: Maintain the same water flow. No action required.")
elif 81 <= level <= 100:
    print("\nStatus: High Water Level - Caution! ??")
    print("Suggestion: Prepare to open discharge gates to balance water level.")
else:
    print("\nStatus: Critical Level! ??")
    print("Suggestion: Immediately open discharge gates to prevent overflow!")

print("\nMonitoring process completed successfully.")
print("============================================")

