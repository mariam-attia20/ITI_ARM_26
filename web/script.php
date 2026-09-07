<?php

if(isset($_GET['state'])) {
    $file = fopen("state.txt", "w") ;
    if($_GET['state']=='on')
        {
            // echo "LED is ON";
            fwrite($file, '1');
            fclose($file);
            header("Location: ledon.html");
        }
    else if($_GET['state']=='off')
        {
            // echo "LED is OFF";
            fwrite($file , '0');
            header("Location: ledoff.html");
            }
            fclose($file);
}
  

?>