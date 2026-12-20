

# week02 -> Day 1 - Linux Commands

 Step 1: Look Around
- Commands used:
pwd
prediction: it Tells You Where You Are.

ls
prediction: it Gives The List of Files And Folders At Your Particular Location

ls -la
prediction: it Also Gives List of Files But in Detailed Format And Folder Including The Hidden Ones.  

cd ~
prediction: it Takes You To Your Home Directory.
pwd - /home/ganesh_gupta

cd systems-bootcamp/week02
prediction: it Takes You At Week-01 Folder.
pwd - /systems-bootcamp/week02

cd ..
prediction: Moves One Directory Backwords
pwd - /systems-bootcamp

cd -
prediction: Takes Back to Your Previous Dorectory
pwd - /systems-bootcamp/week02

ls -la list the Detailed Files and Folders Name Like Date and Times Including The Hiden Files Whereas ls Just List The Fils And Folders name.
cd is used To Change The Directory.

 Step 2: Build a Sandbox
- Commands used:
    mkdir -p ~/lab/notes ~/lab/logs
    cd ~/lab
    touch notes/a.txt notes/b.txt
    ls notes
    cp notes/a.txt notes/a_copy.txt
    mv notes/b.txt logs/b.txt
    ls notes logs
- Difference between cp and mv: cp Copies the File into new file and mv is used move one File into Another Folder.
- Predicted ls output: ls notes --> a.txt b.txt , ls notes logs --> notes > a.txt a_copy.txt  logs > b.txt

 Step 3: Redirection
- Difference between > and >>: > Means Overwrite The Existing Sentence With Given Senetence And >> means Append the Given Sentence With Existing Sentence.
- First cat output:
hello
world

- Second cat output:
reset

 Step 4: Pipes
- Commands used:
    printf 'apple\nbanana\napple\ncherry\nbanana\napple\n' > logs/fruits.txt
    cat logs/fruits.txt | sort
    sort logs/fruits.txt | uniq -c
    grep apple logs/fruits.txt | wc -l
    For eg: 
    grep a logs/fruits.txt | wc -l
    terminal Output: 5

- What does | do?
it Takes one output of 1 Command to Another input as Another Command.

- What number did grep apple logs/fruits.txt | wc -l prints?
prints: 3   // Why? --> apple appears 3 times in fruits.

- sort and sort logs/fruits.txt | uniq -c.?
prints: 
      3 apple
      2 banana
      1 cherry
Why sorting before uniq -c? --> sorting Matters here cause uniq -c counts how many times each adjacent matching line appears in a file. so sorting makes the same words adjacent. 

- What does grep apple | wc -l return?
it Finds line Containing Apples. then Sends Matching line Forward Then wc -l Counts The Number of lines. Here wc stands for word count and -l counts the Number of lines in code.

 Step 5: Safe Deletion
- Commands used:
    cd ~/lab
    ls -R
    rm notes/a_copy.txt
    ls notes

- Why did we run ls -R before rm?
inspecting the Files and Directories is Very Important before Deleting Any Files. cause, linux does not contain any recycle bin deleting any file will remove premamently from linux.