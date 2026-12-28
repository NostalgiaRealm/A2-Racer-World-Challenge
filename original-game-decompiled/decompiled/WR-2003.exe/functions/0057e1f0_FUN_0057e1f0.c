
/* ==== FUN_0057e1f0 @ 0057e1f0 ==== 
 * signature: undefined FUN_0057e1f0(void)
 * body: 0057e1f0-0057e213
 */

void FUN_0057e1f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666c80;
  if (DAT_00666c80 != (undefined4 *)0x0) {
    piVar1 = DAT_00666c80 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666c80 = (undefined4 *)0x0;
  return;
}


