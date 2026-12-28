
/* ==== FUN_005407f0 @ 005407f0 ==== 
 * signature: undefined FUN_005407f0(void)
 * body: 005407f0-00540862
 */

void __thiscall FUN_005407f0(int param_1,float *param_2)

{
  char cVar1;
  int iVar2;
  float10 fVar3;
  
  if (*(int *)(param_1 + 0x14) == -1) {
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  if (*(int *)(param_1 + 0x18) == 1) {
    FUN_00540920();
  }
  else {
    cVar1 = FUN_00540940();
    if (cVar1 != '\0') {
      FUN_00540440(*param_2 - *(float *)(param_1 + 0x68));
      iVar2 = *(int *)(param_1 + 0x14) + 1;
      *(int *)(param_1 + 0x14) = iVar2;
      if (iVar2 == *(int *)(param_1 + 0x50)) {
        *(undefined1 *)(param_1 + 0x78) = 1;
        fVar3 = (float10)FUN_005408c0(param_2);
        *(float *)(param_1 + 0x38) = (float)fVar3;
      }
      FUN_00540920();
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  return;
}


