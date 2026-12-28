
/* ==== FUN_0053f910 @ 0053f910 ==== 
 * signature: undefined FUN_0053f910(void)
 * body: 0053f910-0053fb24
 */

void __thiscall FUN_0053f910(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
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
        uVar5 = *(ushort *)(param_1 + 0x34) + 1;
        iVar2 = *piVar1 + (uint)*(ushort *)(param_1 + 0x34) * 0x18;
        if (*(ushort *)(param_1 + 0x36) < uVar5) {
          local_4 = FUN_00558420(uVar5);
          iVar6 = FUN_00544440(&local_4);
          uVar7 = FUN_00544550(*piVar1,iVar4,iVar6);
          uVar7 = FUN_005445c0(param_2,1,uVar7);
          FUN_00544550(iVar4,iVar2,uVar7);
          FUN_00544510(*piVar1,iVar2);
          FUN_0047bb80(*piVar1,(uint)*(ushort *)(param_1 + 0x36) * 0x18);
          *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
          *piVar1 = iVar6;
          *(undefined2 *)(param_1 + 0x36) = (undefined2)local_4;
          return;
        }
        iVar6 = (iVar2 - iVar4) / 0x18;
        if (0 < iVar6) {
          FUN_00544550(iVar2 + -0x18,iVar2,iVar2);
          FUN_005446b0(iVar4,iVar2 + -0x18,iVar2);
          FUN_00544630(param_2,1,iVar4);
          *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
          return;
        }
        FUN_00544550(iVar4,iVar2,iVar4 + 0x18);
        piVar3 = param_2;
        FUN_005445c0(param_2,1 - iVar6,iVar2);
        FUN_00544630(piVar3,iVar6,iVar4);
        *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
        return;
      }
      iVar4 = iVar4 + 1;
      piVar9 = piVar9 + 6;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0x34));
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x34);
  if ((uint)*(ushort *)(param_1 + 0x36) < uVar5 + 1) {
    uVar8 = uVar5;
    if (*(ushort *)(param_1 + 0x34) < 2) {
      uVar8 = 1;
    }
    param_2 = (int *)(uVar8 + uVar5);
    if ((int *)(uint)DAT_0063fdc4 < (int *)(uVar8 + uVar5)) {
      param_2 = (int *)(uint)DAT_0063fdc4;
    }
    uVar7 = FUN_00544440(&param_2);
    FUN_00544480(*(int *)(param_1 + 0x30),
                 *(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 0x18,uVar7);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) * 0x18);
    *(undefined4 *)(param_1 + 0x30) = uVar7;
    *(undefined2 *)(param_1 + 0x36) = param_2._0_2_;
  }
  piVar1 = (int *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 0x18);
  if (piVar1 != (int *)0x0) {
    *(char *)piVar1 = (char)*piVar3;
    *piVar1 = *piVar3;
    FUN_00478090(piVar3 + 1);
    FUN_0050fda0(piVar3 + 2);
    piVar1[3] = piVar3[3];
    piVar1[4] = piVar3[4];
    piVar1[5] = piVar3[5];
  }
  *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
  return;
}


