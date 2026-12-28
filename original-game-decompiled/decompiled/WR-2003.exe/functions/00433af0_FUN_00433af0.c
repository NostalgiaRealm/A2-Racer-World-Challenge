
/* ==== FUN_00433af0 @ 00433af0 ==== 
 * signature: undefined FUN_00433af0(void)
 * body: 00433af0-00433c69
 */

void __thiscall FUN_00433af0(int param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  
  iVar5 = *(int *)(param_1 + 0x98);
  FUN_00424580(iVar5 + 0xf0,iVar5 + 0x100,
               (((param_2 - *(float *)(iVar5 + 0x84)) + param_3) - *(float *)(iVar5 + 0x88)) *
               *(float *)(iVar5 + 0x8c));
  fVar6 = ((param_2 - *(float *)(iVar5 + 0x84)) + param_3) - *(float *)(iVar5 + 0x88);
  fVar1 = *(float *)(iVar5 + 0xe4);
  fVar2 = *(float *)(iVar5 + 0xd4);
  fVar3 = *(float *)(iVar5 + 0xe0);
  fVar4 = *(float *)(iVar5 + 0xd0);
  *(float *)(param_4 + 0x38) = fVar6 * *(float *)(iVar5 + 0xe8) + *(float *)(iVar5 + 0xd8);
  *(float *)(param_4 + 0x30) = fVar6 * fVar3 + fVar4;
  *(float *)(param_4 + 0x34) = fVar6 * fVar1 + fVar2;
  FUN_004242f0(param_4);
  if ((*(uint *)(param_1 + 0x78) & 0xc00) == 0) {
    FUN_0041fff0(param_1 + 0x30,(float *)(param_4 + 0x30));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_004242f0(param_4);
  }
  return;
}


