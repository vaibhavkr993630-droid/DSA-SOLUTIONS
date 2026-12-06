
class Solution:
    def validArrangement(self, pairs: list[list[int]]) -> list[list[int]]:
        adj = defaultdict(list)
        indegree = defaultdict(int)
        outdegree = defaultdict(int)

        for u, v in pairs:
            adj[u].append(v)
            outdegree[u] += 1
            indegree[v] += 1

        # Find starting node
        start = pairs[0][0]

        for node in outdegree:
            if outdegree[node] - indegree[node] == 1:
                start = node
                break

        result = []

        def dfs(node):
            while adj[node]:
                nei = adj[node].pop()
                dfs(nei)

            result.append(node)

        dfs(start)

        result.reverse()

        return [[result[i], result[i + 1]] for i in range(len(result) - 1)]
