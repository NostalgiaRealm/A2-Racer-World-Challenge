
/* ==== FUN_00487bb0 @ 00487bb0 ==== 
 * signature: undefined FUN_00487bb0(void)
 * body: 00487bb0-00487d14
 */

undefined4 FUN_00487bb0(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  ushort uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int local_14;
  ushort local_10;
  ushort uStack_e;
  
  FUN_004dcef0();
  DAT_00664c98 = 0;
  if (-1 < param_2) {
    if (param_2 < 6) {
      FUN_004877c0(param_1);
    }
    else if ((param_2 == 6) && (param_1 != (undefined4 *)0x0)) {
      cVar3 = FUN_00407a70(&DAT_00667218);
      if (cVar3 != '\0') {
        uVar2 = *(ushort *)(param_1[0x3b] + 8);
        FUN_005af2c0(0);
        FUN_005af190();
        DAT_00664c98 = DAT_00664c98 + ((uint)uVar2 - (uint)*(ushort *)(param_1[0x3b] + 8));
      }
      cVar3 = FUN_00407a70(&DAT_00666f00);
      if ((cVar3 != '\0') && (uVar4 = 0, param_1[0x3c] != 0)) {
        do {
          iVar5 = *(int *)(param_1[0x3a] + uVar4 * 4);
          if (iVar5 != 0) {
            FUN_00487910(iVar5,param_3);
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)param_1[0x3c]);
      }
    }
  }
  for (iVar5 = local_14; iVar5 != local_14 + (uint)local_10 * 4; iVar5 = iVar5 + 4) {
    FUN_0048dfb0(0);
  }
  FUN_0047bb80(local_14,(uint)uStack_e << 2);
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return 0;
}


