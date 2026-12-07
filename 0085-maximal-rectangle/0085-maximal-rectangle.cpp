class Solution {
public:
int histogram(vector<int>arr){
    int n=arr.size();
    stack<int>st;int maxarea=0;
    for(int i=0; i<=n; i++){
        while(!st.empty() &&( i==n||arr[st.top()]>=arr[i])){
            int height=arr[st.top()];
            st.pop();
            int width;
            if(st.empty())width=i;
            else width=i-st.top()-1;
            maxarea=max(maxarea,height*width);
        }
       if(i<n) st.push(i);

    }
    return maxarea;
}
    int maximalRectangle(vector<vector<char>>& matrix) {
        int maxArea=0;
        int n= matrix.size();
        int m=matrix[0].size();
        vector<int>height(m,0);
        for(int i=0; i<n; i++){
            for(int j=0; j<m; j++){
                if(matrix[i][j]=='1')height[j]++;
                else height[j]=0;
            }
        int area=histogram(height);
        maxArea=max(maxArea,area);
        }
        return maxArea;
    }
};