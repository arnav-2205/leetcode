class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        if(n==1 && lights[0] == 0) return 1;
        
        if(lights[n/2] == n/2) return 0;
        for(int i=0;i<n;i++){
            if(lights[i] >= n-1) return 0;
        }
        bool on[n];
        fill(on, on + n, false);
        int output = 0;
        int start = 0, end = 0;
        for(int i=0;i<n;i++){
            int v = lights[i];
            if(v<=0) continue;
            start = max(0,i-v);
            end = min(n-1, i+v);
            for(int j=start;j<=i;j++){
                on[j] = true;
            }
            if(on[end] == true) continue;
            for(int j=i;j<=end;j++){
                on[j] = true;
            }
        }
        bool check = true;
        for(int i=0;i<n;i++){
            if(on[i] == false) check = false;
        }
        if(check) return 0;
        for(int i=0;i<n;i++){
            if(on[i] == false){
                if(i<n-1 && on[i+1] == false){
                    if(i<n-2 && on[i+2] == false){
                        output+=1;
                        i++;
                    }
                    else output+=1;
                    i++;
                }
                else output+=1;
            }
        }
        return output;

    }
};