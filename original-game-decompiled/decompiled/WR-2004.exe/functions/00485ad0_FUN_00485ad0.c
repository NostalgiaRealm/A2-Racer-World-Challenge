
/* ==== FUN_00485ad0 @ 00485ad0 ==== 
 * signature: undefined FUN_00485ad0(void)
 * body: 00485ad0-00485c30
 */

undefined4 FUN_00485ad0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int local_14;
  ushort local_10;
  ushort local_e;
  
  FUN_004bdac0();
  DAT_00656758 = 0;
  if (-1 < param_2) {
    if (param_2 < 6) {
      FUN_004856d0(param_1);
    }
    else if ((param_2 == 6) && (param_1 != (undefined4 *)0x0)) {
      cVar3 = FUN_004079d0(&DAT_00658b64);
      if (cVar3 != '\0') {
        uVar2 = *(ushort *)(param_1[0x3b] + 8);
        FUN_005a7a60(0);
        FUN_005a7930();
        DAT_00656758 = DAT_00656758 + ((uint)uVar2 - (uint)*(ushort *)(param_1[0x3b] + 8));
      }
      cVar3 = FUN_004079d0(&DAT_00658890);
      if ((cVar3 != '\0') && (uVar4 = 0, param_1[0x3c] != 0)) {
        do {
          iVar5 = *(int *)(param_1[0x3a] + uVar4 * 4);
          if (iVar5 != 0) {
            FUN_00485820(iVar5,param_3);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)param_1[0x3c]);
      }
    }
  }
  for (iVar5 = local_14; iVar5 != local_14 + (uint)local_10 * 4; iVar5 = iVar5 + 4) {
    FUN_0048c090(0);
  }
  FUN_00479a20(local_14,(uint)local_e << 2);
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return 0;
}


