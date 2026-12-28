
/* ==== FUN_00499020 @ 00499020 ==== 
 * signature: undefined FUN_00499020(void)
 * body: 00499020-004991f2
 */

void __thiscall FUN_00499020(int param_1,int param_2)

{
  int *piVar1;
  ushort uVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uStack_8;
  uint uStack_4;
  
  uVar2 = *(ushort *)(param_1 + 0x10);
  iVar8 = 0;
  if (uVar2 != 0) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0xc) + iVar8 * 4);
      if ((char)piVar3[3] != '\0') {
        (**(code **)(*piVar3 + 0xc))(param_2);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)uVar2);
  }
  piVar3 = (int *)(param_1 + 0x2c);
  FUN_0041b600(0);
  uStack_4 = (uint)*(ushort *)(param_1 + 0x18);
  param_2 = 0;
  if (uStack_4 == 0) {
    return;
  }
LAB_0049907f:
  uVar5 = (uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x14) + param_2 * 4) + 0x14);
  iVar8 = 0;
  if (uVar5 != 0) {
    do {
      cVar4 = FUN_00497da0(0x3a83126f);
      if (cVar4 != '\0') {
        cVar4 = FUN_00498190(0x3a83126f);
        if (cVar4 == '\0') goto LAB_0049912f;
        break;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar5);
  }
  iVar8 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  uVar5 = (uint)*(ushort *)(iVar8 + 0x14);
  iVar7 = 0;
  if (uVar5 != 0) {
    do {
      cVar4 = FUN_00497df0(0x3a83126f);
      if (cVar4 != '\0') {
        uVar5 = (uint)*(ushort *)(iVar8 + 0x14);
        iVar8 = 0;
        if (uVar5 != 0) goto LAB_00499112;
        goto LAB_0049912f;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)uVar5);
  }
  goto LAB_004991d4;
  while (iVar8 = iVar8 + 1, iVar8 < (int)uVar5) {
LAB_00499112:
    cVar4 = FUN_00497da0(0x3a83126f);
    if (cVar4 != '\0') goto LAB_004991d4;
  }
LAB_0049912f:
  iVar8 = *(int *)(param_1 + 0x14);
  uVar5 = (uint)*(ushort *)(param_1 + 0x30);
  if ((uint)*(ushort *)(param_1 + 0x32) < uVar5 + 1) {
    uVar6 = uVar5;
    if (*(ushort *)(param_1 + 0x30) < 2) {
      uVar6 = 1;
    }
    uStack_8 = uVar5 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar5 + uVar6) {
      uStack_8 = (uint)DAT_0063fdc4;
    }
    iVar7 = FUN_004e3200(&uStack_8);
    FUN_004770a0(*piVar3,*piVar3 + (uint)*(ushort *)(param_1 + 0x30) * 4,iVar7);
    FUN_0047bb80(*piVar3,(uint)*(ushort *)(param_1 + 0x32) << 2);
    *piVar3 = iVar7;
    *(undefined2 *)(param_1 + 0x32) = (undefined2)uStack_8;
  }
  piVar1 = (int *)(*piVar3 + (uint)*(ushort *)(param_1 + 0x30) * 4);
  if (piVar1 != (int *)0x0) {
    iVar8 = *(int *)(iVar8 + param_2 * 4);
    *piVar1 = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
LAB_004991d4:
  param_2 = param_2 + 1;
  if ((int)uStack_4 <= param_2) {
    return;
  }
  goto LAB_0049907f;
}


