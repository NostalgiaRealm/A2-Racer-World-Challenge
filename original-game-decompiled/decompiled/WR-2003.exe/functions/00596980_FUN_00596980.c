
/* ==== FUN_00596980 @ 00596980 ==== 
 * signature: undefined FUN_00596980(void)
 * body: 00596980-005969af
 */

void FUN_00596980(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666b38;
  if ((DAT_00666b0c & 1) == 0) {
    DAT_00666b0c = DAT_00666b0c | 1;
    if (DAT_00666b38 != (undefined4 *)0x0) {
      piVar1 = DAT_00666b38 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


