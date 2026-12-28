
/* ==== FUN_00507ab1 @ 00507ab1 ==== 
 * signature: undefined FUN_00507ab1(void)
 * body: 00507ab1-00507ab3
 */

/* WARNING: Unable to track spacebase fully for stack */

void FUN_00507ab1(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}


