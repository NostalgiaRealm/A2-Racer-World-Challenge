
/* ==== FUN_0058fc80 @ 0058fc80 ==== 
 * signature: undefined FUN_0058fc80(void)
 * body: 0058fc80-0058fcab
 */

void FUN_0058fc80(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006584fc;
  if ((DAT_006584d0 & 1) == 0) {
    DAT_006584d0 = DAT_006584d0 | 1;
    if (DAT_006584fc != (undefined4 *)0x0) {
      piVar1 = DAT_006584fc + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


