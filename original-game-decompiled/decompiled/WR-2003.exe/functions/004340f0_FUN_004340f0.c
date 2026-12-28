
/* ==== FUN_004340f0 @ 004340f0 ==== 
 * signature: undefined FUN_004340f0(void)
 * body: 004340f0-00434147
 */

void __thiscall FUN_004340f0(int param_1,float *param_2)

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
  *(float *)(iVar3 + 0xa8) = param_2[2] + *(float *)(iVar3 + 0xa8);
  *(float *)(iVar3 + 0xa0) = *(float *)(iVar3 + 0xa0) + fVar2;
  *(float *)(iVar3 + 0xa4) = fVar1 + *(float *)(iVar3 + 0xa4);
  return;
}


