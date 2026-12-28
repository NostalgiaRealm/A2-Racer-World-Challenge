
/* ==== FUN_00462730 @ 00462730 ==== 
 * signature: undefined FUN_00462730(void)
 * body: 00462730-00462912
 */

void __thiscall FUN_00462730(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined4 local_4;
  
  piVar1 = (int *)(param_1 + 0x78c);
  iVar9 = *piVar1;
  iVar8 = iVar9 + (uint)*(ushort *)(param_1 + 0x790) * 4;
  for (; iVar9 != iVar8; iVar9 = iVar9 + 4) {
    FUN_0041bdb0(0);
  }
  FUN_00479a20(*piVar1,(uint)*(ushort *)(param_1 + 0x792) << 2);
  iVar8 = 0;
  *(undefined2 *)(param_1 + 0x790) = 0;
  *(undefined2 *)(param_1 + 0x792) = 0;
  *piVar1 = 0;
  FUN_00479a20(*(undefined4 *)(param_1 + 0x794),(uint)*(ushort *)(param_1 + 0x79a) << 2);
  *(undefined2 *)(param_1 + 0x798) = 0;
  *(undefined2 *)(param_1 + 0x79a) = 0;
  *(int *)(param_1 + 0x794) = 0;
  if (0 < *(int *)(param_1 + 0x3f4)) {
    do {
      piVar3 = (int *)FUN_00475330(local_c,s_Text_d_00630714,iVar8);
      FUN_00478720(&param_2,*piVar3 + 6,&DAT_00654ebc);
      FUN_00475e70();
      piVar3 = (int *)FUN_00475330(local_8,s_TextID_d_00630708,iVar8);
      local_4 = FUN_00478670(*piVar3 + 6,0xffffffff);
      FUN_00475e70();
      uVar4 = (uint)*(ushort *)(param_1 + 0x790);
      if ((uint)*(ushort *)(param_1 + 0x792) < uVar4 + 1) {
        uVar7 = uVar4;
        if (uVar4 < 2) {
          uVar7 = 1;
        }
        uVar5 = uVar4 + uVar7;
        if ((uint)DAT_00631b00 < uVar4 + uVar7) {
          uVar5 = (uint)DAT_00631b00;
        }
        FUN_0041b840(uVar5);
      }
      if (*piVar1 + (uint)*(ushort *)(param_1 + 0x790) * 4 != 0) {
        FUN_00475e60(&param_2);
      }
      *(short *)(param_1 + 0x790) = *(short *)(param_1 + 0x790) + 1;
      uVar4 = *(ushort *)(param_1 + 0x798) + 1;
      if (*(ushort *)(param_1 + 0x79a) < uVar4) {
        uVar6 = FUN_004bf5f0(uVar4);
        FUN_0048bc30(uVar6);
      }
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x794) + (uint)*(ushort *)(param_1 + 0x798) * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_4;
      }
      *(short *)(param_1 + 0x798) = *(short *)(param_1 + 0x798) + 1;
      FUN_00475e70();
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x3f4));
  }
  FUN_004bf620(param_1 + 0x740);
  FUN_0046ff40(param_2);
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar8 = param_2[1], param_2[1] = iVar8 + -1, iVar8 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  FUN_00462920();
  return;
}


