class Solution {
public:
    int largestRectangleArea(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        st.push(0);
        vector<int>PsI(n);
        PsI[0]=-1;
        for(int i=1;i<n;i++){
            while(st.size()>0 && arr[st.top()]>=arr[i]) st.pop();
            if(st.size()==0) {
                PsI[i] = -1;
            }
            else PsI[i] = st.top();
    
            st.push(i);
        }
        stack<int> empty;
        swap(st,empty); 
        st.push(n-1);
        vector<int>NsI(n);
        NsI[n-1]=-1;
        for(int i=n-2;i>=0;i--){
            while(st.size()>0 && arr[st.top()]>=arr[i]) st.pop();
            if(st.size()==0) {
                NsI[i] = -1;
            }
            else NsI[i] = st.top();
    
            st.push(i);
        }
        vector<int> ans(n);
        int x = 1;
        for(int i=0;i<n;i++){
            if(NsI[i]==-1 && PsI[i]==-1){
                x = n-0;
            }
            else if(NsI[i]==-1){
                x = n-PsI[i] -1;
            }
            else if(PsI[i]==-1){
                x = NsI[i]-0;
            }
            else x = NsI[i]-PsI[i] - 1;
            ans[i] = arr[i]*x;
        }
        int maxArea = 0;
        for(int i=0;i<n;i++){
            maxArea = max(maxArea,ans[i]);
        }
        return maxArea;
    }
};