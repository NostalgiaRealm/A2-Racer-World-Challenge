
/* ==== FUN_005940a0 @ 005940a0 ==== 
 * signature: undefined FUN_005940a0(void)
 * body: 005940a0-005940cf
 */

void FUN_005940a0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666b34;
  if ((DAT_00666af9 & 1) == 0) {
    DAT_00666af9 = DAT_00666af9 | 1;
    if (DAT_00666b34 != (undefined4 *)0x0) {
      piVar1 = DAT_00666b34 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
  }
  return;
}


