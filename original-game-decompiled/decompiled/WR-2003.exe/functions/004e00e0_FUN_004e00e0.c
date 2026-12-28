
/* ==== FUN_004e00e0 @ 004e00e0 ==== 
 * signature: undefined FUN_004e00e0(void)
 * body: 004e00e0-004e0116
 */

void FUN_004e00e0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006658c0;
  if ((DAT_006658a8 & 1) == 0) {
    DAT_006658a8 = DAT_006658a8 | 1;
    if (DAT_006658c0 != (undefined4 *)0x0) {
      piVar1 = DAT_006658c0 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


