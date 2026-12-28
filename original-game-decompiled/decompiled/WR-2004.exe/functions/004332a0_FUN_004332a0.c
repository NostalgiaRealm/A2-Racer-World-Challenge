
/* ==== FUN_004332a0 @ 004332a0 ==== 
 * signature: undefined FUN_004332a0(void)
 * body: 004332a0-004332f1
 */

void __thiscall FUN_004332a0(int param_1,float *param_2)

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
  *(float *)(iVar3 + 0x90) = *(float *)(iVar3 + 0x90) + *param_2;
  *(float *)(iVar3 + 0x94) = fVar1 + *(float *)(iVar3 + 0x94);
  *(float *)(iVar3 + 0x98) = fVar2 + *(float *)(iVar3 + 0x98);
  return;
}


