
/* ==== FUN_0053a310 @ 0053a310 ==== 
 * signature: undefined FUN_0053a310(void)
 * body: 0053a310-0053a51b
 */

void __thiscall FUN_0053a310(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int local_4;
  
  piVar3 = param_2;
  iVar4 = 0;
  local_4 = param_1;
  if (*(ushort *)(param_1 + 0x34) != 0) {
    piVar9 = *(int **)(param_1 + 0x30);
    piVar1 = (int *)(param_1 + 0x30);
    do {
      if (*param_2 < *piVar9) {
        iVar4 = *piVar1 + iVar4 * 0x18;
        uVar6 = *(ushort *)(param_1 + 0x34) + 1;
        iVar2 = *piVar1 + (uint)*(ushort *)(param_1 + 0x34) * 0x18;
        if (*(ushort *)(param_1 + 0x36) < uVar6) {
          local_4 = FUN_0050ae50(uVar6);
          iVar7 = FUN_0053edb0(&local_4);
          uVar5 = FUN_0053eeb0(*piVar1,iVar4,iVar7);
          uVar5 = FUN_0053ef20(param_2,1,uVar5);
          FUN_0053eeb0(iVar4,iVar2,uVar5);
          FUN_0053ee70(*piVar1,iVar2);
          FUN_00479a20(*piVar1,(uint)*(ushort *)(param_1 + 0x36) * 0x18);
          *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
          *piVar1 = iVar7;
          *(undefined2 *)(param_1 + 0x36) = (undefined2)local_4;
          return;
        }
        iVar7 = (iVar2 - iVar4) / 0x18;
        if (iVar7 < 1) {
          FUN_0053eeb0(iVar4,iVar2,iVar4 + 0x18);
          piVar3 = param_2;
          FUN_0053ef20(param_2,1 - iVar7,iVar2);
          FUN_0053ef80(piVar3,iVar7,iVar4);
          *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
          return;
        }
        FUN_0053eeb0(iVar2 + -0x18,iVar2,iVar2);
        FUN_0053eff0(iVar4,iVar2 + -0x18,iVar2);
        FUN_0053ef80(param_2,1,iVar4);
        *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
        return;
      }
      iVar4 = iVar4 + 1;
      piVar9 = piVar9 + 6;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x34));
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0x34);
  if ((uint)*(ushort *)(param_1 + 0x36) < uVar6 + 1) {
    uVar8 = uVar6;
    if (*(ushort *)(param_1 + 0x34) < 2) {
      uVar8 = 1;
    }
    param_2 = (int *)(uVar8 + uVar6);
    if ((int *)(uint)DAT_00631b00 < (int *)(uVar8 + uVar6)) {
      param_2 = (int *)(uint)DAT_00631b00;
    }
    uVar5 = FUN_0053edb0(&param_2);
    FUN_0053edf0(*(int *)(param_1 + 0x30),
                 *(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 0x18,uVar5);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) * 0x18);
    *(undefined4 *)(param_1 + 0x30) = uVar5;
    *(undefined2 *)(param_1 + 0x36) = param_2._0_2_;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 0x18);
  if (piVar1 != (int *)0x0) {
    *(char *)piVar1 = (char)*piVar3;
    *piVar1 = *piVar3;
    FUN_00475e60(piVar3 + 1);
    FUN_004bf620(piVar3 + 2);
    piVar1[3] = piVar3[3];
    piVar1[4] = piVar3[4];
    piVar1[5] = piVar3[5];
  }
  *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
  return;
}


