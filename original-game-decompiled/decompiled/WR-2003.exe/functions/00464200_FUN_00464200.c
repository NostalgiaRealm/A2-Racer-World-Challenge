
/* ==== FUN_00464200 @ 00464200 ==== 
 * signature: undefined FUN_00464200(void)
 * body: 00464200-004643f8
 */

void __thiscall FUN_00464200(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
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
    FUN_0041c3a0(0);
  }
  FUN_0047bb80(*piVar1,(uint)*(ushort *)(param_1 + 0x792) << 2);
  iVar8 = 0;
  *(undefined2 *)(param_1 + 0x790) = 0;
  *(undefined2 *)(param_1 + 0x792) = 0;
  *piVar1 = 0;
  local_4 = *(undefined4 *)(param_1 + 0x794);
  FUN_0047bb80(local_4,(uint)*(ushort *)(param_1 + 0x79a) << 2);
  *(undefined2 *)(param_1 + 0x798) = 0;
  *(undefined2 *)(param_1 + 0x79a) = 0;
  *(int *)(param_1 + 0x794) = 0;
  if (0 < *(int *)(param_1 + 0x3f4)) {
    do {
      piVar3 = (int *)FUN_004774b0(local_c,s_Text_d_0063e948,iVar8);
      FUN_0047aa70(&param_2,*piVar3 + 6,&DAT_006633a4);
      FUN_004780a0();
      piVar3 = (int *)FUN_004774b0(local_8,s_TextID_d_0063e93c,iVar8);
      local_4 = FUN_0047a9c0(*piVar3 + 6,0xffffffff);
      FUN_004780a0();
      uVar4 = (uint)*(ushort *)(param_1 + 0x790);
      if ((uint)*(ushort *)(param_1 + 0x792) < uVar4 + 1) {
        uVar6 = uVar4;
        if (*(ushort *)(param_1 + 0x790) < 2) {
          uVar6 = 1;
        }
        uVar7 = uVar6 + uVar4;
        if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
          uVar7 = (uint)DAT_0063fdc4;
        }
        FUN_0041bce0(uVar7);
      }
      if (*piVar1 + (uint)*(ushort *)(param_1 + 0x790) * 4 != 0) {
        FUN_00478090(&param_2);
      }
      *(short *)(param_1 + 0x790) = *(short *)(param_1 + 0x790) + 1;
      uVar4 = *(ushort *)(param_1 + 0x798) + 1;
      if (*(ushort *)(param_1 + 0x79a) < uVar4) {
        uVar5 = FUN_00558420(uVar4);
        FUN_0048de20(uVar5);
      }
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x794) + (uint)*(ushort *)(param_1 + 0x798) * 4);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_4;
      }
      *(short *)(param_1 + 0x798) = *(short *)(param_1 + 0x798) + 1;
      FUN_004780a0();
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x3f4));
  }
  FUN_0050fda0(param_1 + 0x740);
  FUN_00471e10(param_2);
  if (((param_2 != (undefined4 *)0x0) &&
      (iVar8 = param_2[1], param_2[1] = iVar8 + -1, iVar8 + -1 == 0)) &&
     (param_2 != (undefined4 *)0x0)) {
    (**(code **)*param_2)(1);
  }
  FUN_00464400();
  return;
}


