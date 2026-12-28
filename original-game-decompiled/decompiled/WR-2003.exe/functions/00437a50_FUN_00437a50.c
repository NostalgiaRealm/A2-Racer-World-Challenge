
/* ==== FUN_00437a50 @ 00437a50 ==== 
 * signature: undefined FUN_00437a50(void)
 * body: 00437a50-00437b97
 */

void __fastcall FUN_00437a50(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  *(uint *)(param_1 + 0x7c) = *(uint *)(param_1 + 0x7c) & 0xffffff01 | 1;
  uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xf8);
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0xfc);
  __ftol();
  iVar3 = __ftol();
  *(float *)(param_1 + 0x84) = (float)iVar3;
  *(float *)(param_1 + 0x88) = (float)(extraout_ST0 - (float10)iVar3);
  iVar3 = __ftol();
  *(float *)(param_1 + 0x17c) = (float)iVar3;
  *(float *)(param_1 + 0x180) = (float)(extraout_ST0_00 - (float10)iVar3);
  iVar3 = __ftol();
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  *(float *)(param_1 + 0x184) = (float)iVar3;
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  *(float *)(param_1 + 0x188) = (float)(extraout_ST0_01 - (float10)iVar3);
  uVar4 = (uint)*(ushort *)(param_1 + 0x6e);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x70) + uVar4 * 4);
    *(uint *)(iVar3 + 0x78) = *(uint *)(iVar3 + 0x78) & 0xffffff01 | 1;
    FUN_004336b0();
  }
  return;
}


