
/* ==== FUN_00437ef0 @ 00437ef0 ==== 
 * signature: undefined FUN_00437ef0(void)
 * body: 00437ef0-00438093
 */

uint * __thiscall
FUN_00437ef0(uint *param_1,int param_2,uint *param_3,uint *param_4,uint param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  FUN_00437ed0();
  *(undefined2 *)(param_1 + 0x5b) = 0;
  *(undefined2 *)((int)param_1 + 0x16e) = 0;
  param_1[0x5c] = 0;
  puVar4 = param_1;
  for (iVar3 = 0x76; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  param_1[0x1c] = (uint)(param_1 + 0x1d);
  *(undefined2 *)(param_1 + 0x1b) = 1;
  FUN_0042b550();
  *(int *)(param_1[0x1c] + (uint)*(ushort *)((int)param_1 + 0x6e) * 4) = param_2;
  *(short *)((int)param_1 + 0x6e) = *(short *)((int)param_1 + 0x6e) + 1;
  param_1[3] = *(uint *)(param_2 + 0x18);
  iVar3 = FUN_00423d90(0x24);
  if (iVar3 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0042a290();
  }
  param_1[0x5e] = uVar2;
  FUN_0042a2c0(param_1);
  *(uint *)param_1[0x5e] = *(uint *)param_1[0x5e] & 0xffffff08 | 8;
  FUN_0042aad0(*(undefined4 *)param_1[3]);
  param_1[0x1f] = param_1[0x1f] & 0xffffff08 | 8;
  *param_1 = (param_5 & 3) << 2 | *param_1 & 0xfffffff3;
  FUN_0042acc0(param_1[0x5e]);
  param_1[0x3c] = *param_3;
  param_1[0x3d] = param_3[1];
  param_1[0x3e] = param_3[2];
  param_1[0x3f] = param_3[3];
  FUN_00424740();
  param_1[0x40] = param_1[0x3c];
  param_1[0x41] = param_1[0x3d];
  param_1[0x42] = param_1[0x3e];
  param_1[0x43] = param_1[0x3f];
  uVar2 = param_4[1];
  uVar1 = *param_4;
  param_1[0x36] = param_4[2];
  param_1[0x34] = uVar1;
  param_1[0x35] = uVar2;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  FUN_004242f0(param_1 + 0x44);
  uVar2 = param_4[1];
  uVar1 = param_4[2];
  param_1[0x50] = *param_4;
  param_1[0x51] = uVar2;
  param_1[0x52] = uVar1;
  param_1[1] = 0x447a0000;
  param_1[2] = 0x447a0000;
  *param_1 = (*param_1 ^ param_6) & 3 ^ *param_1;
  return param_1;
}


