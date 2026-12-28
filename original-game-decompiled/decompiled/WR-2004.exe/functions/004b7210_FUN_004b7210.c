
/* ==== FUN_004b7210 @ 004b7210 ==== 
 * signature: undefined FUN_004b7210(void)
 * body: 004b7210-004b7285
 */

void __fastcall FUN_004b7210(int param_1)

{
  float10 fVar1;
  
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    fVar1 = (float10)FUN_004b7290(*(int *)(param_1 + 0x18) + 0x24,param_1 + 0x24,
                                  *(int *)(param_1 + 0x14) + 0x24);
    *(float *)(param_1 + 0x40) = (float)fVar1;
  }
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    fVar1 = (float10)FUN_004b7290(*(int *)(param_1 + 0x18) + 0x24,param_1 + 0x24,
                                  *(int *)(param_1 + 0x10) + 0x24);
    *(float *)(param_1 + 0x44) = (float)fVar1;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    fVar1 = (float10)FUN_004b7290(*(int *)(param_1 + 0x18) + 0x24,param_1 + 0x24,
                                  *(int *)(param_1 + 0xc) + 0x24);
    *(float *)(param_1 + 0x3c) = (float)fVar1;
  }
  return;
}


