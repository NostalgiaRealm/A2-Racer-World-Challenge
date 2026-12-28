
/* ==== FUN_0043e1b0 @ 0043e1b0 ==== 
 * signature: undefined FUN_0043e1b0(void)
 * body: 0043e1b0-0043e32d
 */

int __thiscall FUN_0043e1b0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  float10 fVar9;
  undefined1 local_10 [16];
  
  uVar7 = *(uint *)(param_2 + 0x14) >> 8 & 3;
  uVar3 = *(undefined2 *)(param_2 + 0x32 + uVar7 * 0x1c);
  iVar2 = param_2 + 0x18 + uVar7 * 0x1c;
  iVar4 = *(int *)(iVar2 + 0x10);
  uVar5 = *(undefined4 *)(iVar2 + 0x14);
  piVar1 = (int *)(param_1 + 8);
  *(int *)(param_1 + 0x10) = iVar4;
  *(short *)(param_1 + 0x14) = (short)param_1 - (short)piVar1;
  iVar2 = *(int *)(iVar4 + 0x28);
  *piVar1 = iVar2;
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (iVar2 != 0) {
    *(int **)(iVar2 + 4) = piVar1;
  }
  *(int **)(iVar4 + 0x28) = piVar1;
  *(undefined4 *)(param_1 + 0x18) = uVar5;
  *(ushort *)(param_1 + 0x16) =
       (ushort)(byte)((byte)*(ushort *)(param_1 + 0x16) ^ (byte)uVar3) ^ *(ushort *)(param_1 + 0x16)
  ;
  uVar7 = (*(uint *)(param_2 + 0x14) ^ 0x100) >> 8 & 3;
  uVar5 = *(undefined4 *)(param_2 + 0x2c + uVar7 * 0x1c);
  iVar4 = *(int *)(param_2 + 0x28 + uVar7 * 0x1c);
  uVar3 = *(undefined2 *)(param_2 + 0x32 + uVar7 * 0x1c);
  iVar2 = param_2 + 0x18 + uVar7 * 0x1c;
  piVar1 = (int *)(param_1 + 0x1c);
  *(int *)(param_1 + 0x24) = iVar4;
  *(short *)(param_1 + 0x28) = (short)param_1 - (short)piVar1;
  iVar6 = *(int *)(iVar4 + 0x28);
  *piVar1 = iVar6;
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (iVar6 != 0) {
    *(int **)(iVar6 + 4) = piVar1;
  }
  *(int **)(iVar4 + 0x28) = piVar1;
  *(ushort *)(param_1 + 0x2a) =
       (ushort)(byte)((byte)*(ushort *)(param_1 + 0x2a) ^ (byte)uVar3) ^ *(ushort *)(param_1 + 0x2a)
  ;
  *(undefined4 *)(param_1 + 0x2c) = uVar5;
  iVar4 = *(int *)(*(int *)(param_2 + 0x28) + 0x18);
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(iVar4 + 0xf8);
  *(undefined4 *)(param_1 + 0x6c) = *(undefined4 *)(iVar4 + 0xfc);
  if (*(short *)(iVar2 + 0x1a) == 2) {
    uVar7 = *(uint *)(iVar2 + 0x14);
    puVar8 = (uint *)(uVar7 & 0xfffffff0);
    FUN_004215f0(uVar7,puVar8 + ((*puVar8 & 0xfff) + 1) * -4,local_10);
    fVar9 = (float10)FUN_0041f010();
    *(float *)(param_1 + 0x4c) = (float)((float10)1.0 / fVar9);
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffff01 | 1;
  uVar5 = DAT_00663a1c;
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(uint *)(param_1 + 0x34) = *(uint *)(param_1 + 0x34) & 0xffffff00;
  *(undefined4 *)(param_1 + 0x58) = uVar5;
  *(undefined2 *)(param_1 + 0x5c) = 0x14;
  return param_1;
}


