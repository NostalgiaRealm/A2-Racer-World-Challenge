
/* ==== FUN_004a64f0 @ 004a64f0 ==== 
 * signature: undefined FUN_004a64f0(void)
 * body: 004a64f0-004a6522
 */

void FUN_004a64f0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00657178;
  if ((DAT_0065716c & 1) == 0) {
    DAT_0065716c = DAT_0065716c | 1;
    if (DAT_00657178 != (undefined4 *)0x0) {
      piVar1 = DAT_00657178 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


