# Clean Code Episode 1:

## Summarize the story of The Company Killed by Code. What was the product the company made? What was the required change to the product that led to the problem? What happened to kill the company?

In 1988 a company was creating a network management in C and needed a debugger, so they purchased one from a company named Sword. A couple years later they switched to C++, and naturally did Sword. However it took 45 minutes to load and then crashed. Then Sword declared bankruptcy and closed its doors forever. The company died because they rushed to make the product and the code was a mess and there was no time to clean the code. 

## Describe The Productivity Trap as presented in the video.

Projects start out fast but then after a few weeks or months they slow down. That is because the faster they go the less they pay attention to their code and as they keep writing messy code they make it harder to add new features or change existing ones. Until finally they end the company. 

## What is Brooks Law, and how does it apply to the story of the productivity trap?

Brooks Law states that "addding manpower to a late software project makes it later." While the team is behind on work because of the messy code, the managers add more coders to make it go faster, but the new people are being taught by the old people, and their messy code. So, the more the new people deal with the code the more they realize how things are done, and reflect that in their work. In the end, the mess continues to grow.  

## Describe The Big Redesign in the Sky. Why does it happen? Why doesn't it work?

The Big Redesign in the Sky is when the programmers want to start over but the managers don't because it took so much money to make the first design and they don't want to spend it again on the second. They also don't believe that the redesign is going to solve the problem, but they understand that the programmers know more than them and decide to continue down that route. But in reality what happens is the team that creates the new designs has to look into the old code to figure out what it is that the old code does and then they have to figrure out how to reorganize it. But the old team has to continue to maintain it and update it so the old programmers are looking at the new programmers code and a race begins. 

## What is code rot, and why does it happen? Be sure to mention rigitity, fragility, inseparability, and opacity.

Code rot is:

Rigitity is the tendency of a system to resit change, a system is rigid when that system requires the programmers to make many changes to many different areas in order to fix a single bug or addition. Fragility is a system that malfunctions in many unpredicatble ways when a single simple change is made, a system if fragile when a you fix one bug causes a malfunction in one or many areas of the code. Inseparability is a system when the parts that might be used for profit by another system cannot be seperated from the first system. Opacity is the tendency of a system to be so weirdly strutred tha no amount of effort can be applied to divine the author's orgiinal intent. 

Bad code happens when you feel stressed from stupid managers, impossible schedules, and impatient costumers. So, you decide to go fast and then just write bad code. 

## What is the irony that Uncle Bob tells us about regarding the need to go fast? Sherlock says if you want to go fast you have to ...? Then Uncle Bob says this is hard for us to accept. Why?

People always say that they'll just go back and clean it later, but in reality that just means we will never go back and clean it later. Sherlcok says "If you want to go fast you have to stay clean. The only way to go fast is to go well." Uncle Bob says that this is hard to accepts because most people believe that they can get more done faster by rushing. 

## What is clean code? Tell us what Bjarne Stroustrup, Grady Booch, Michael Feathers, and Ward Cunningham have to say on the matter. Look up Curly's Law and tell us how it relates to the previous question.

Clean code is:

Bjarne Stroustrup: "I like my code to be elegant and efficient clean code should do one thing."

Grady Booch: "Clean code is simple and direct clean codes reads like well-written prose."

Micheal Feathers: "clean code always looks like it was written by someone who cares."

Ward Cunnignham: "you know you are reading clode when every routine that you read is pretty much what you expected." 

## Finally, Uncle Bob leaves us with The Boy Scout Rule. What is that, and why do you think Uncle Bob ends with it?

The Boy Scout Rule, means to leave your code better than you found it. Uncle Bob ends with this because he wants us to understand that if we all did that then your code would simply just get better with time. 