
/* ==== FUN_005130e0 @ 005130e0 ==== 
 * signature: undefined FUN_005130e0(void)
 * body: 005130e0-00513176
 */

undefined1 FUN_005130e0(void)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_00403760();
  uVar4 = 0;
  bVar1 = false;
  for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0xd]) {
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00655bb4) {
        bVar1 = true;
        break;
      }
    }
  }
  piVar2 = (int *)FUN_00403760();
  do {
    if (piVar2 == (int *)0x0) {
      return uVar4;
    }
    piVar5 = (int *)0x0;
    if (piVar2 != (int *)0x0) {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_00655990) {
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
      FUN_00588c30(piVar5);
    }
  } while( true );
}


