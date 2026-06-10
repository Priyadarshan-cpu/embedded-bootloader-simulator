from collections import Counter

fault_counter = Counter()

try:
    with open("../op/crash_report.txt", "r") as file:

        for line in file:

            if "Fault" in line:

                fault = line.split(":")[1].strip()

                fault_counter[fault] += 1

except FileNotFoundError:

    print("crash_report.txt not found")
    exit()

print("\n========== CRASH ANALYSIS ==========\n")

total_faults = sum(fault_counter.values())

print(f"Total Crashes : {total_faults}\n")

for fault, count in fault_counter.items():

    print(f"{fault} : {count}")

if total_faults > 0:

    most_common_fault = fault_counter.most_common(1)[0]

    print("\nMost Frequent Fault")

    print(f"{most_common_fault[0]} : {most_common_fault[1]}")

print("\n====================================")