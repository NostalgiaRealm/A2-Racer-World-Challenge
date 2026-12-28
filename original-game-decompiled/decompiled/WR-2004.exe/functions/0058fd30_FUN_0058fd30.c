
/* ==== FUN_0058fd30 @ 0058fd30 ==== 
 * signature: undefined FUN_0058fd30(void)
 * body: 0058fd30-0058fd4f
 */

void FUN_0058fd30(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006584fc;
  if (DAT_006584fc != (undefined4 *)0x0) {
    piVar1 = DAT_006584fc + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_006584fc = (undefined4 *)0x0;
  return;
}


