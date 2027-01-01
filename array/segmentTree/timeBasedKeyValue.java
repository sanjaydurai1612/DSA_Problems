import java.util.*;

class TimeMap {
    

   Map<String , TreeMap<Integer,String>> map = new HashMap<>();

    public TimeMap() {
            
    }
    
    public void set(String key, String value, int timestamp) {
        
        if(!map.containsKey(key)){
            map.put(key,new TreeMap<>());
        }

        map.get(key).put(timestamp,value);
    }
    
    public String get(String key, int timestamp) {
       
        if(!map.containsKey(key)){
            return "";
        }

        if(map.get(key).floorKey(timestamp) != null){
             return map.get(key).get(map.get(key).floorKey(timestamp));

        }else{
            return "";
        }

           }
}
