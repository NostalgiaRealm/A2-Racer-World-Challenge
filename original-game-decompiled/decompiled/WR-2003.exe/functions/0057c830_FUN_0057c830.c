
/* ==== FUN_0057c830 @ 0057c830 ==== 
 * signature: undefined FUN_0057c830(void)
 * body: 0057c830-0057c85f
 */

void FUN_0057c830(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666a24;
  if ((DAT_00666ae0 & 1) == 0) {
    DAT_00666ae0 = DAT_00666ae0 | 1;
    if (DAT_00666a24 != (undefined4 *)0x0) {
      piVar1 = DAT_00666a24 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


