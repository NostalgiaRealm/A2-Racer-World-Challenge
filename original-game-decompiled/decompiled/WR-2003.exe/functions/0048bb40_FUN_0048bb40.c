
/* ==== FUN_0048bb40 @ 0048bb40 ==== 
 * signature: undefined FUN_0048bb40(void)
 * body: 0048bb40-0048bbb0
 */

undefined4 FUN_0048bb40(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = (int *)FUN_00554690();
  if (piVar2 == (int *)0x0) {
    FUN_00477f20();
    return param_1;
  }
  do {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00666f88) {
        bVar1 = 1;
        goto LAB_0048bb6b;
      }
    }
    bVar1 = 0;
LAB_0048bb6b:
    if ((-(uint)bVar1 & (uint)piVar2) != 0) {
      FUN_00477f50(*(undefined4 *)((-(uint)bVar1 & (uint)piVar2) + 0x14));
      return param_1;
    }
    piVar2 = (int *)piVar2[4];
    if (piVar2 == (int *)0x0) {
      FUN_00477f20();
      return param_1;
    }
  } while( true );
}


