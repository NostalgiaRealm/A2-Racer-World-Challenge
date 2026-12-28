
/* ==== FUN_00612770 @ 00612770 ==== 
 * signature: undefined FUN_00612770(void)
 * body: 00612770-00612797;00612799-00612814
 */

void __thiscall FUN_00612770(int param_1,undefined4 *param_2)

{
  int iVar1;
  float10 extraout_ST0;
  
  FUN_00612a10(param_2);
  if (*(char *)(param_1 + 0x14c) != '\0') {
    *(undefined1 *)(param_1 + 0x14c) = 0;
    *(undefined4 *)(param_1 + 0x150) = *param_2;
  }
  if (*(char *)(param_1 + 0x144) != '\0') {
    if (*(float *)(param_1 + 0x148) == 0.0) {
      *(undefined4 *)(param_1 + 0x148) = 0x3a83126f;
    }
    iVar1 = __ftol();
    if ((*(int *)(param_1 + 0x154) <= iVar1) && (-1 < *(int *)(param_1 + 0x154))) {
      *(undefined1 *)(param_1 + 0x144) = 0;
      FUN_00612a20(0);
      return;
    }
    FUN_00612a20((float)(extraout_ST0 - (float10)iVar1));
  }
  return;
}


