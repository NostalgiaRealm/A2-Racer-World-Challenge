
/* ==== FUN_004952e0 @ 004952e0 ==== 
 * signature: undefined FUN_004952e0(void)
 * body: 004952e0-004953c7
 */

void __thiscall FUN_004952e0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  ushort uVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  
  piVar3 = param_2;
  uVar2 = *(ushort *)(param_1 + 3);
  iVar9 = 0;
  if (uVar2 != 0) {
    do {
      iVar4 = __strcmpi((char *)(*(int *)(*(int *)(param_1[2] + iVar9 * 4) + 4) + 6),
                        (char *)(*piVar3 + 6));
      if (iVar4 == 0) goto LAB_0049531d;
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)uVar2);
  }
  iVar9 = -1;
LAB_0049531d:
  uVar5 = (**(code **)**(undefined4 **)(param_1[2] + iVar9 * 4))();
  uVar6 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar6 + 1) {
    uVar8 = uVar6;
    if (uVar6 < 2) {
      uVar8 = 1;
    }
    uVar7 = uVar6 + uVar8;
    if ((uint)DAT_00631b00 < uVar6 + uVar8) {
      uVar7 = (uint)DAT_00631b00;
    }
    iVar9 = FUN_00479990((int *)(uVar7 * 4),&param_2);
    if ((iVar9 != 0) && (param_2 != (int *)(uVar7 * 4))) {
      uVar7 = (uint)param_2 >> 2;
    }
    FUN_004796b0(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 4,iVar9);
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *param_1 = iVar9;
    *(short *)((int)param_1 + 6) = (short)uVar7;
  }
  puVar1 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = uVar5;
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


