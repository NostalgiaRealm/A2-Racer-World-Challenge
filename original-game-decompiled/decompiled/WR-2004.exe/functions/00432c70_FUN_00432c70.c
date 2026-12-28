
/* ==== FUN_00432c70 @ 00432c70 ==== 
 * signature: undefined FUN_00432c70(void)
 * body: 00432c70-00432ddb
 */

void __thiscall FUN_00432c70(int param_1,float param_2,float param_3,int param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  
  iVar5 = *(int *)(param_1 + 0x98);
  FUN_00423dc0(iVar5 + 0xf0,iVar5 + 0x100,
               (((param_2 - *(float *)(iVar5 + 0x84)) + param_3) - *(float *)(iVar5 + 0x88)) *
               *(float *)(iVar5 + 0x8c));
  fVar6 = ((param_2 - *(float *)(iVar5 + 0x84)) + param_3) - *(float *)(iVar5 + 0x88);
  fVar1 = *(float *)(iVar5 + 0xe4);
  fVar2 = *(float *)(iVar5 + 0xd4);
  fVar3 = *(float *)(iVar5 + 0xe8);
  fVar4 = *(float *)(iVar5 + 0xd8);
  *(float *)(param_4 + 0x30) = fVar6 * *(float *)(iVar5 + 0xe0) + *(float *)(iVar5 + 0xd0);
  *(float *)(param_4 + 0x34) = fVar6 * fVar1 + fVar2;
  *(float *)(param_4 + 0x38) = fVar6 * fVar3 + fVar4;
  FUN_00423b40(param_4);
  if ((*(uint *)(param_1 + 0x78) & 0xc00) == 0) {
    FUN_0041f970(param_1 + 0x30,(float *)(param_4 + 0x30));
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00423b40(param_4);
  }
  return;
}


