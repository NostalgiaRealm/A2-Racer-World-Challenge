
/* ==== FUN_006060f0 @ 006060f0 ==== 
 * signature: undefined FUN_006060f0(void)
 * body: 006060f0-00606194
 */

void __thiscall FUN_006060f0(int param_1,undefined4 *param_2)

{
  int iVar1;
  float10 extraout_ST0;
  
  thunk_FUN_00606690(param_2);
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
      FUN_006063d0(0);
      return;
    }
    FUN_006063d0((float)(extraout_ST0 - (float10)iVar1));
  }
  return;
}


