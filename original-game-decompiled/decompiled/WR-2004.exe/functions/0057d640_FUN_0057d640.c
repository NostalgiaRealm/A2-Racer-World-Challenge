
/* ==== FUN_0057d640 @ 0057d640 ==== 
 * signature: undefined FUN_0057d640(void)
 * body: 0057d640-0057d66b
 */

void FUN_0057d640(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658898;
  if ((DAT_006584b4 & 1) == 0) {
    DAT_006584b4 = DAT_006584b4 | 1;
    if (DAT_00658898 != (undefined4 *)0x0) {
      piVar1 = DAT_00658898 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


