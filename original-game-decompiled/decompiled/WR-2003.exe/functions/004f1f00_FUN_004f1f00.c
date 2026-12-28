
/* ==== FUN_004f1f00 @ 004f1f00 ==== 
 * signature: undefined FUN_004f1f00(void)
 * body: 004f1f00-004f1fc3
 */

void __thiscall FUN_004f1f00(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x88) == '\0') || (*(int *)(param_1 + 0x98) == 0)) goto LAB_004f1fb2;
  FUN_004a1430(*(undefined4 *)(param_2 + 4));
  iVar4 = *(int *)(param_1 + 0x98);
  if (iVar4 == 0) {
LAB_004f1f7b:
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
    if (fVar2 <= 0.45) goto LAB_004f1f7b;
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 0xa0) != 0) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x9c) + iVar4 * 4) != 0) {
        FUN_004cd4d0(param_2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 0xa0));
  }
LAB_004f1fb2:
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0049faf0(param_1);
  }
  return;
}


