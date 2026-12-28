
/* ==== FUN_004a8a50 @ 004a8a50 ==== 
 * signature: undefined FUN_004a8a50(void)
 * body: 004a8a50-004a8a86
 */

void FUN_004a8a50(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_006656c0;
  if ((DAT_006656b4 & 1) == 0) {
    DAT_006656b4 = DAT_006656b4 | 1;
    if (DAT_006656c0 != (undefined4 *)0x0) {
      piVar1 = DAT_006656c0 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


