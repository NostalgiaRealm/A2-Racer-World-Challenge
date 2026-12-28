
/* ==== FUN_004d0380 @ 004d0380 ==== 
 * signature: undefined FUN_004d0380(void)
 * body: 004d0380-004d0413
 */

void __thiscall FUN_004d0380(int param_1,float param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0x264) != '\0') {
    iVar1 = *(int *)(param_1 + 0x240);
    param_2 = *(float *)(iVar1 + 0x260) - param_2;
    if (0.0 <= param_2) {
      if (1.0 < param_2) {
        param_2 = 1.0;
      }
    }
    else {
      param_2 = 0.0;
    }
    *(float *)(iVar1 + 0x260) = param_2;
    if (1.0 <= param_2) {
      *(undefined1 *)(iVar1 + 0x264) = 1;
      *(undefined4 *)(iVar1 + 0x260) = 0x3f800000;
    }
    FUN_004ccb00();
    return;
  }
  return;
}


