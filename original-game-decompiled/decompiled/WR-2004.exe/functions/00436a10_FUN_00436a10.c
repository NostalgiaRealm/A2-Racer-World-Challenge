
/* ==== FUN_00436a10 @ 00436a10 ==== 
 * signature: undefined FUN_00436a10(void)
 * body: 00436a10-00436b3a
 */

void __fastcall FUN_00436a10(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float10 extraout_ST0_01;
  
  *(undefined1 *)(param_1 + 0x7c) = 1;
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
  uVar4 = (uint)*(ushort *)(param_1 + 0x6e);
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  *(float *)(param_1 + 0x184) = (float)iVar3;
  *(float *)(param_1 + 0x188) = (float)(extraout_ST0_01 - (float10)iVar3);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    *(undefined1 *)(*(int *)(*(int *)(param_1 + 0x70) + uVar4 * 4) + 0x78) = 1;
    FUN_00432870();
  }
  return;
}


