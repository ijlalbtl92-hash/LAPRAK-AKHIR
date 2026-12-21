n = int(input())

A = []
for i in range(n):
    A.append(list(map(int, input().split())))

B = []
for i in range(n):
    B.append(list(map(int, input().split())))

C = [[0 for _ in range(n)] for _ in range(n)]
for i in range(n):
    for j in range(n):
        for k in range(n):
            C[i][j] += A[i][k] * B[k][j]

for i in range(n):
    print(" ".join(str(x) for x in C[i]))