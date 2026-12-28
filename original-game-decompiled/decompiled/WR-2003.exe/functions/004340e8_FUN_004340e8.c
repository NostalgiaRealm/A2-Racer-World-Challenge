
/* ==== FUN_004340e8 @ 004340e8 ==== 
 * signature: undefined FUN_004340e8(void)
 * body: 004340e8-004340ef
 */

void __thiscall FUN_004340e8(undefined4 param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  short in_AX;
  int iVar3;
  char unaff_BL;
  
  *(char *)(int)in_AX = *(char *)(int)in_AX + (char)in_AX;
  iVar3 = CONCAT31((int3)((uint)param_1 >> 8),(char)param_1 + unaff_BL);
  if (*(char *)(iVar3 + 0x78) == '\b') {
    FUN_0042cec0(*(undefined4 *)(iVar3 + 0x9c));
  }
  else {
    FUN_004379c0();
  }
  iVar3 = *(int *)(iVar3 + 0x98);
  fVar1 = param_2[1];
  fVar2 = *param_2;
  *(float *)(iVar3 + 0xa8) = param_2[2] + *(float *)(iVar3 + 0xa8);
  *(float *)(iVar3 + 0xa0) = *(float *)(iVar3 + 0xa0) + fVar2;
  *(float *)(iVar3 + 0xa4) = fVar1 + *(float *)(iVar3 + 0xa4);
  return;
}


