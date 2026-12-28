
/* ==== FUN_004eab40 @ 004eab40 ==== 
 * signature: undefined FUN_004eab40(void)
 * body: 004eab40-004eabdc
 */

undefined1 FUN_004eab40(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_004037f0();
  uVar4 = 0;
  bVar1 = false;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_006640a0) {
        bVar1 = true;
        break;
      }
    }
  }
  piVar2 = (int *)FUN_004037f0();
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  do {
    piVar5 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00663e70) {
          if (bVar1) {
            uVar4 = 1;
            piVar5 = piVar2;
          }
          break;
        }
      }
    }
    piVar2 = (int *)piVar2[0xd];
    if (piVar5 != (int *)0x0) {
      FUN_0058f8c0(piVar5);
    }
    if (piVar2 == (int *)0x0) {
      return uVar4;
    }
  } while( true );
}


