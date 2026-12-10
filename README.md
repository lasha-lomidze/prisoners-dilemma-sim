
# Prisoners-Dillema-Sim
!!currently working so this readme is more of a history of project then structured text!!
inspiration from 1980 second tourament with 63 strategies.
(disclaimer: i plan to implement all strategis from second AND first tourament, which had 15 strategies. 
But im not sure how many strategies total it is as of now, 
because i dont know how much of 
those 15 strategis where included in newer 63 strategies)
plannig to implement 7 more of my own strategies to round it up to 70 total.
current problems: It is very hard to find descriptions of the 63 strategis im looking for,
i miht have to look into their fortran code and make sense of it, a pretty gruelsome task
for 63 different functions which some of them are not very simple to say the least. 
i could also look into "Axelrod-Python" which says it gives many strategies out of the box,
maybe many of these 63 will be there built in and python code is much easier to work with for me then fortran.

ok im now finding that origial implemetations used, not history argument (like i have now) but rather: 
• J: Opponent’s previous move (0 = cooperate, 1 = defect),
• M: Current turn number (starting at 1),
• K: Player’s cumulative score,
• L: Opponent’s cumulative score,
• R: Random number between 0 and 1 (for stochastic strategies),
• JA: Player’s previous move.
im thinking i keep my history argument for makemove funtion since it can work with that ealsy and besides
authenticity i cant see a very good reason to switch

important to keep in mind:
"As announced in the rules, the length of the games was determined probabilistically with a .00346 chance of
ending with each given move. This parameter was chosen so that the expected median length of a game would
be 200 moves. In practice, each pair of players was matched five times, and the lengths of these five games
were determined once and for all by drawing a random sample. The resulting random sample from the implied
distribution specified that the five games for each pair of players would be of lengths 63, 77, 151, and 308
moves. Thus the average length of a game turned out to be somewhat shorter than expected at 151 moves.”

ok i found the source for first toruament 15 strategies: https://axelrod.readthedocs.io/en/stable/_modules/axelrod/strategies/axelrod_first.html
it has 12 and 3 'missing' (i think they are left out because they are basically foundation) are random, tit-for-tat and friedman