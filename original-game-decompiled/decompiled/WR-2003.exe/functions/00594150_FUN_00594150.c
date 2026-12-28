
/* ==== FUN_00594150 @ 00594150 ==== 
 * signature: undefined FUN_00594150(void)
 * body: 00594150-00594173
 */

void FUN_00594150(void)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = DAT_00666b34;
  if (DAT_00666b34 != (undefined4 *)0x0) {
    piVar1 = DAT_00666b34 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  DAT_00666b34 = (undefined4 *)0x0;
  return;
}


