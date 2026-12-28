
/* ==== FUN_00490720 @ 00490720 ==== 
 * signature: undefined FUN_00490720(void)
 * body: 00490720-00490788
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00490720(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  
  iVar3 = *(int *)(*param_1 + 8);
  fVar1 = *(float *)(iVar3 + 0x24);
  fVar2 = *(float *)(iVar3 + 0x28);
  fVar4 = 1.0 / _DAT_00640a0c;
  *param_2 = fVar4 * *(float *)(iVar3 + 0x20);
  param_2[1] = fVar1 * fVar4;
  param_2[2] = fVar2 * fVar4;
  return;
}


