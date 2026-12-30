**Project: Line-Following Robot**



A line-following robot uses sensors to detect a line on the floor and automatically adjusts its motors to follow the line.



**3-Line Control Loop**



1\. Sense: The infrared sensors detect whether the black line is on the left, right or center of the robot.



2\. Decide: If the line is detected on the left it would turn left. If detected on the right it would turn right, if it is detected in the center it would move straight.



3\. Act: The microcontroller sends signals to the motors to adjust the robot's direction and keep it following the line.



**Open-Loop or Closed-Loop?**



The robot uses a closed-loop control system because it receives feedback continuously from its infrared sensors and compares its position with the desired path and adjusts the motor movement to stay on the line.



**Conclusion**

The line-following robot combines embedded hardware, software, control, and automation in which it follows the line without continuous human assistance.

