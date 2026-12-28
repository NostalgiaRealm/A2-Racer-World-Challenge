
/* ==== FUN_004898b0 @ 004898b0 ==== 
 * signature: undefined FUN_004898b0(void)
 * body: 004898b0-00489925
 */

undefined4 FUN_004898b0(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_00503500();
  if (piVar2 == (int *)0x0) {
    FUN_00475cf0();
    return param_1;
  }
  do {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658910) {
        bVar1 = 1;
        goto LAB_004898e0;
      }
    }
    bVar1 = 0;
LAB_004898e0:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      FUN_00475d20(*(undefined4 *)((-(uint)bVar1 & (uint)piVar2) + 0x14));
      return param_1;
    }
    piVar2 = (int *)piVar2[4];
    if (piVar2 == (int *)0x0) {
      FUN_00475cf0();
      return param_1;
    }
  } while( true );
}


