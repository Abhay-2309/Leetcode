class Solution:
    def findCenter(self, edges: list[list[int]]) -> int:
        graph  = [0]*(len(edges)+1)
        for u,v in edges:
            graph[u-1]+=1
            graph[v-1]+=1
        for ind in range(len(graph)):
            if graph[ind] == len(edges):
                return ind+1
        return -1
        
