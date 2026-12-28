
/* ==== FUN_00434150 @ 00434150 ==== 
 * signature: undefined FUN_00434150(void)
 * body: 00434150-004341a7
 */

void __thiscall FUN_00434150(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x78) == '\b') {
    FUN_0042cec0(*(undefined4 *)(param_1 + 0x9c));
  }
  else {
    FUN_004379c0();
  }
  iVar3 = *(int *)(param_1 + 0x98);
  fVar1 = param_2[1];
  fVar2 = *param_2;
  *(float *)(iVar3 + 0x98) = param_2[2] + *(float *)(iVar3 + 0x98);
  *(float *)(iVar3 + 0x90) = *(float *)(iVar3 + 0x90) + fVar2;
  *(float *)(iVar3 + 0x94) = fVar1 + *(float *)(iVar3 + 0x94);
  return;
}


