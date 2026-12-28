
/* ==== FUN_00496c20 @ 00496c20 ==== 
 * signature: undefined FUN_00496c20(void)
 * body: 00496c20-00496de1
 */

void __thiscall FUN_00496c20(int param_1,uint param_2)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iStack_c;
  
  uVar4 = param_2;
  uVar1 = *(ushort *)(param_1 + 0x10);
  iVar8 = 0;
  if (uVar1 != 0) {
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0xc) + iVar8 * 4);
      if ((char)piVar3[3] != '\0') {
        (**(code **)(*piVar3 + 0xc))(uVar4);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)uVar1);
  }
  FUN_0041b060(0);
  uVar1 = *(ushort *)(param_1 + 0x18);
  iStack_c = 0;
  if (uVar1 == 0) {
    return;
  }
LAB_00496c80:
  iVar8 = *(int *)(param_1 + 0x14);
  iVar7 = *(int *)(iVar8 + iStack_c * 4);
  uVar2 = *(ushort *)(iVar7 + 0x14);
  iVar9 = 0;
  if (uVar2 != 0) {
    param_2 = *(int *)(iVar7 + 0x10);
    do {
      cVar5 = FUN_00495a80(0x3a83126f);
      if (cVar5 != '\0') {
        cVar5 = FUN_00495e00(0x3a83126f);
        if (cVar5 == '\0') goto LAB_00496d33;
        break;
      }
      iVar9 = iVar9 + 1;
      param_2 = param_2 + 4;
    } while (iVar9 < (int)(uint)uVar2);
  }
  uVar10 = (uint)*(ushort *)(iVar7 + 0x14);
  iVar9 = 0;
  if (uVar10 != 0) {
    param_2 = *(undefined4 *)(iVar7 + 0x10);
    do {
      cVar5 = FUN_00495ad0(0x3a83126f);
      if (cVar5 != '\0') {
        iVar7 = 0;
        if (uVar10 == 0) goto LAB_00496d33;
        goto LAB_00496d17;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)uVar10);
  }
  goto LAB_00496dc3;
  while (iVar7 = iVar7 + 1, iVar7 < (int)uVar10) {
LAB_00496d17:
    cVar5 = FUN_00495a80(0x3a83126f);
    if (cVar5 != '\0') goto LAB_00496dc3;
  }
LAB_00496d33:
  uVar10 = (uint)*(ushort *)(param_1 + 0x30);
  piVar3 = (int *)(param_1 + 0x2c);
  if ((uint)*(ushort *)(param_1 + 0x32) < uVar10 + 1) {
    uVar6 = uVar10;
    if (uVar10 < 2) {
      uVar6 = 1;
    }
    param_2 = uVar10 + uVar6;
    if ((uint)DAT_00631b00 < uVar10 + uVar6) {
      param_2 = (uint)DAT_00631b00;
    }
    iVar7 = FUN_0048be90(&param_2);
    FUN_0049a480(*piVar3,*piVar3 + (uint)*(ushort *)(param_1 + 0x30) * 4,iVar7);
    FUN_00479a20(*piVar3,(uint)*(ushort *)(param_1 + 0x32) << 2);
    *piVar3 = iVar7;
    *(undefined2 *)(param_1 + 0x32) = (undefined2)param_2;
  }
  piVar3 = (int *)(*piVar3 + (uint)*(ushort *)(param_1 + 0x30) * 4);
  if (piVar3 != (int *)0x0) {
    iVar8 = *(int *)(iVar8 + iStack_c * 4);
    *piVar3 = iVar8;
    if (iVar8 != 0) {
      *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
    }
  }
  *(short *)(param_1 + 0x30) = *(short *)(param_1 + 0x30) + 1;
LAB_00496dc3:
  iStack_c = iStack_c + 1;
  if ((int)(uint)uVar1 <= iStack_c) {
    return;
  }
  goto LAB_00496c80;
}


