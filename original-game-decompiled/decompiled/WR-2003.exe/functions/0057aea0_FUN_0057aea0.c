
/* ==== FUN_0057aea0 @ 0057aea0 ==== 
 * signature: undefined FUN_0057aea0(void)
 * body: 0057aea0-0057aecf
 */

void FUN_0057aea0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666a94;
  if ((DAT_00666aa9 & 1) == 0) {
    DAT_00666aa9 = DAT_00666aa9 | 1;
    if (DAT_00666a94 != (undefined4 *)0x0) {
      piVar1 = DAT_00666a94 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


