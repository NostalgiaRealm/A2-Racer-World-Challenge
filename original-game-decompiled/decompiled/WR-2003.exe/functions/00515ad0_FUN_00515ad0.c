
/* ==== FUN_00515ad0 @ 00515ad0 ==== 
 * signature: undefined FUN_00515ad0(void)
 * body: 00515ad0-00515b45
 */

void __thiscall FUN_00515ad0(int param_1,float *param_2)

{
  if ((((*(char *)(param_1 + 300) == '\x01') && (*(int *)(param_1 + 0x124) == 1)) &&
      (0.0 < *(float *)(param_1 + 0xd8))) &&
     (*(float *)(param_1 + 0xd8) < *param_2 - *(float *)(param_1 + 0x128))) {
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  if (*(int *)(param_1 + 0x120) != *(int *)(param_1 + 0x124)) {
    FUN_005159f0(*(int *)(param_1 + 0x120));
  }
  FUN_004a7330(param_2);
  return;
}


