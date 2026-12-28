
/* ==== FUN_00408fca @ 00408fca ==== 
 * signature: undefined FUN_00408fca(void)
 * body: 00408fca-00408fce
 */

void FUN_00408fca(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


