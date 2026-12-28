
/* ==== FUN_00488de0 @ 00488de0 ==== 
 * signature: undefined FUN_00488de0(void)
 * body: 00488de0-00488e6d
 */

void __thiscall FUN_00488de0(int param_1,int param_2,int param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  iVar4 = FUN_00488cc0(param_3);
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


