class Solution(object):
    def friendRequests(self, n, restrictions, requests):
        parent =list(range(n))
        ans=[]
        def find(x):
            if parent[x]!=x:
                parent[x]=find(parent[x])
            return parent[x]
        for u,v in requests:
            pu,pv=find(u),find(v)
            if pu==pv:
                ans.append(True)
            elif any({find(x),find(y)}=={pu,pv} for x,y in restrictions):
                ans.append(False)
            else:
                parent[pu]=pv
                ans.append(True)
        return ans