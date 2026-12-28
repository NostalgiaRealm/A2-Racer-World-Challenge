
/* ==== FUN_0057af50 @ 0057af50 ==== 
 * signature: undefined FUN_0057af50(void)
 * body: 0057af50-0057af73
 */

void FUN_0057af50(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666a94;
  if (DAT_00666a94 != (undefined4 *)0x0) {
    piVar1 = DAT_00666a94 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666a94 = (undefined4 *)0x0;
  return;
}


