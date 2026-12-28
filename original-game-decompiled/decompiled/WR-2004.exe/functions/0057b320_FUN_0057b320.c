
/* ==== FUN_0057b320 @ 0057b320 ==== 
 * signature: undefined FUN_0057b320(void)
 * body: 0057b320-0057b34b
 */

void FUN_0057b320(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00658a28;
  if ((DAT_006584ad & 1) == 0) {
    DAT_006584ad = DAT_006584ad | 1;
    if (DAT_00658a28 != (undefined4 *)0x0) {
      piVar1 = DAT_00658a28 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


