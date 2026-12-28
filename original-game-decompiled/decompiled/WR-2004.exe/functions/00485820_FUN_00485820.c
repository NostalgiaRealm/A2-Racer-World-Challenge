
/* ==== FUN_00485820 @ 00485820 ==== 
 * signature: undefined FUN_00485820(void)
 * body: 00485820-004858d7
 */

void FUN_00485820(int *param_1,undefined4 param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  
  if (param_1 != (int *)0x0) {
    for (puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00658b64) {
        uVar1 = *(ushort *)(param_1[0x3b] + 8);
        FUN_005a7a60(0);
        FUN_005a7930();
        DAT_00656758 = DAT_00656758 + ((uint)uVar1 - (uint)*(ushort *)(param_1[0x3b] + 8));
        break;
      }
    }
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
    if (puVar3 != (undefined4 *)0x0) {
      while (puVar3 != &DAT_00658890) {
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar3 == (undefined4 *)0x0) {
          return;
        }
      }
      uVar4 = 0;
      if (param_1[0x3c] != 0) {
        do {
          iVar2 = *(int *)(param_1[0x3a] + uVar4 * 4);
          if (iVar2 != 0) {
            FUN_00485820(iVar2,param_2);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)param_1[0x3c]);
      }
    }
  }
  return;
}


