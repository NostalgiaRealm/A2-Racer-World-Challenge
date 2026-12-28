
/* ==== FUN_0048ad30 @ 0048ad30 ==== 
 * signature: undefined FUN_0048ad30(void)
 * body: 0048ad30-0048adbd
 */

void __thiscall FUN_0048ad30(int param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  iVar4 = FUN_0048abc0(param_3);
  if (iVar4 != -1) {
    iVar1 = *(int *)(param_1 + 0x1c) + iVar4 * 0xc;
    fVar2 = *(float *)(iVar1 + 4);
    fVar3 = *(float *)(iVar1 + 8);
    *(float *)(param_2 + 0x28) =
         *(float *)(param_2 + 0x28) * *(float *)(*(int *)(param_1 + 0x1c) + iVar4 * 0xc);
    *(float *)(param_2 + 0x2c) = *(float *)(param_2 + 0x2c) * fVar2;
    *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x30) * fVar3;
    *(int *)(param_2 + 0x54) = *(int *)(param_2 + 0x54) + 1;
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
  }
  return;
}


