# In python 

def find_min(arr):
    min_val = arr[0]

    for i in range(1, len(arr)):
        if arr[i] < min_val:
            min_val = arr[i]

    return min_val


n = int(input("Enter number of elements: "))
arr = list(map(int, input("Enter elements: ").split()))

result = find_min(arr)

print("Minimum element is:", result)