
/* ==== FUN_0053b1a0 @ 0053b1a0 ==== 
 * signature: undefined FUN_0053b1a0(void)
 * body: 0053b1a0-0053b212
 */

void __thiscall FUN_0053b1a0(int param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  if (*(int *)(param_1 + 0x14) == -1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) == 1) {
    FUN_0053b2d0();
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  cVar1 = FUN_0053b2f0();
  if (cVar1 != '\0') {
    FUN_0053ae20(*param_2 - *(float *)(param_1 + 0x68));
    iVar2 = *(int *)(param_1 + 0x14) + 1;
    *(int *)(param_1 + 0x14) = iVar2;
    if (iVar2 == *(int *)(param_1 + 0x50)) {
      *(undefined1 *)(param_1 + 0x78) = 1;
      fVar3 = (float10)FUN_0053b270(param_2);
      *(float *)(param_1 + 0x38) = (float)fVar3;
    }
    FUN_0053b2d0();
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


