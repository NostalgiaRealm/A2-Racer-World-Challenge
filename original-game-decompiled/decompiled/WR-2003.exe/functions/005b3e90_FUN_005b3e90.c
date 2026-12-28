
/* ==== FUN_005b3e90 @ 005b3e90 ==== 
 * signature: undefined FUN_005b3e90(void)
 * body: 005b3e90-005b3eb3
 */

void FUN_005b3e90(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666a78;
  if (DAT_00666a78 != (undefined4 *)0x0) {
    piVar1 = DAT_00666a78 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666a78 = (undefined4 *)0x0;
  return;
}


