
/* ==== FUN_004340d0 @ 004340d0 ==== 
 * signature: undefined FUN_004340d0(void)
 * body: 004340d0-0043418c
 */

void __thiscall FUN_004340d0(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(float *)(param_1 + 0x74) != 0.0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x14) + 0x98);
    if (*(char *)(iVar2 + 0x7c) < '\b') {
      if (iVar2 == *(int *)(*(int *)(param_1 + 0x14) + 0xa0)) {
        pfVar3 = (float *)(param_1 + 0x78);
      }
      else {
        local_10 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x28);
        local_c = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x2c);
        local_8 = *(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x30);
        FUN_0041e810();
        pfVar3 = &local_10;
      }
      fVar4 = (float10)FUN_00436510(pfVar3);
      fVar1 = (float)fVar4;
      *(float *)(param_1 + 0x90) = fVar1;
      if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x8c) + 8))(fVar1,0);
      }
      if (ABS(fVar1) <= *(float *)(param_1 + 0x70)) {
        FUN_00436540(pfVar3,*param_2 * *(float *)(param_1 + 0x74));
      }
    }
  }
  return;
}


