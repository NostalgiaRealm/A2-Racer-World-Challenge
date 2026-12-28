
/* ==== FUN_004ed7c0 @ 004ed7c0 ==== 
 * signature: undefined FUN_004ed7c0(void)
 * body: 004ed7c0-004ed881
 */

void __thiscall FUN_004ed7c0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x88) == '\0') || (*(int *)(param_1 + 0x98) == 0)) goto LAB_004ed870;
  FUN_0049f0a0(*(undefined4 *)(param_2 + 4));
  iVar4 = *(int *)(param_1 + 0x98);
  if (iVar4 == 0) {
LAB_004ed837:
    param_2 = 0;
  }
  else {
    if (*(short *)(iVar4 + 0xe) < 0) {
      fVar2 = *(float *)(*(int *)(*(int *)(iVar4 + 8) + 0x20) + *(short *)(iVar4 + 0xc) * 4);
    }
    else {
      iVar3 = *(int *)(*(int *)(iVar4 + 8) + 0x20);
      pfVar1 = (float *)(iVar3 + *(short *)(iVar4 + 0xc) * 4);
      fVar2 = (*(float *)(iVar3 + *(short *)(iVar4 + 0xe) * 4) - *pfVar1) * *(float *)(iVar4 + 0x10)
              + *pfVar1;
    }
    param_2 = 1;
    if (fVar2 <= 0.45) goto LAB_004ed837;
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 0xa0) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x9c) + iVar4 * 4) != 0) {
        FUN_004c9710(param_2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xa0));
  }
LAB_004ed870:
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049d430(param_1);
  }
  return;
}


