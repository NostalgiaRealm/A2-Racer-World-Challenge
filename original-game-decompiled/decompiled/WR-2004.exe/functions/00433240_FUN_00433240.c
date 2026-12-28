
/* ==== FUN_00433240 @ 00433240 ==== 
 * signature: undefined FUN_00433240(void)
 * body: 00433240-00433291
 */

void __thiscall FUN_00433240(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x78) == '\b') {
    FUN_0042c370(*(undefined4 *)(param_1 + 0x9c));
  }
  else {
    FUN_00436980();
  }
  iVar3 = *(int *)(param_1 + 0x98);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)(iVar3 + 0xa0) = *(float *)(iVar3 + 0xa0) + *param_2;
  *(float *)(iVar3 + 0xa4) = fVar1 + *(float *)(iVar3 + 0xa4);
  *(float *)(iVar3 + 0xa8) = fVar2 + *(float *)(iVar3 + 0xa8);
  return;
}


