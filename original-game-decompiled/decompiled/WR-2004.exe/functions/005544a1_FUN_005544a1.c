
/* ==== FUN_005544a1 @ 005544a1 ==== 
 * signature: undefined FUN_005544a1(void)
 * body: 005544a1-005544a3
 */

void FUN_005544a1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


