
/* ==== FUN_0043ce60 @ 0043ce60 ==== 
 * signature: undefined FUN_0043ce60(void)
 * body: 0043ce60-0043cf96
 */

int __thiscall FUN_0043ce60(int param_1,int param_2)

{
  int *piVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  float10 fVar9;
  undefined1 local_10 [16];
  
  iVar7 = (*(uint *)(param_2 + 0x14) >> 8 & 3) * 0x1c;
  uVar2 = *(undefined2 *)(iVar7 + 0x32 + param_2);
  uVar3 = *(undefined4 *)(iVar7 + 0x2c + param_2);
  iVar7 = *(int *)(iVar7 + param_2 + 0x28);
  piVar1 = (int *)(param_1 + 8);
  *(int *)(param_1 + 0x10) = iVar7;
  *(short *)(param_1 + 0x14) = (short)param_1 - (short)piVar1;
  iVar4 = *(int *)(iVar7 + 0x28);
  *piVar1 = iVar4;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar4 != 0) {
    *(int **)(iVar4 + 4) = piVar1;
  }
  *(int **)(iVar7 + 0x28) = piVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar3;
  *(char *)(param_1 + 0x16) = (char)uVar2;
  iVar7 = ((*(uint *)(param_2 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c;
  uVar3 = *(undefined4 *)(iVar7 + 0x2c + param_2);
  iVar4 = *(int *)(iVar7 + 0x28 + param_2);
  uVar2 = *(undefined2 *)(iVar7 + 0x32 + param_2);
  iVar7 = iVar7 + 0x18 + param_2;
  piVar1 = (int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x24) = iVar4;
  *(short *)(param_1 + 0x28) = (short)param_1 - (short)piVar1;
  iVar5 = *(int *)(iVar4 + 0x28);
  *piVar1 = iVar5;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar5 != 0) {
    *(int **)(iVar5 + 4) = piVar1;
  }
  *(int **)(iVar4 + 0x28) = piVar1;
  *(char *)(param_1 + 0x2a) = (char)uVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  iVar4 = *(int *)(*(int *)(param_2 + 0x28) + 0x18);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar4 + 0xf8);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar4 + 0xfc);
  if (*(short *)(iVar7 + 0x1a) == 2) {
    uVar6 = *(uint *)(iVar7 + 0x14);
    puVar8 = (uint *)(uVar6 & 0xfffffff0);
    FUN_00420ed0(uVar6,puVar8 + ((*puVar8 & 0xfff) + 1) * -4,local_10);
    fVar9 = (float10)FUN_0041e990();
    *(float *)(param_1 + 0x4c) = (float)((float10)1.0 / fVar9);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x60) = 1;
  uVar3 = DAT_00655534;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined2 *)(param_1 + 0x5c) = 0x14;
  return param_1;
}


