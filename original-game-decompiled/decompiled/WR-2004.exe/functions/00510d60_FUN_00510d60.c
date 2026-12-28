
/* ==== FUN_00510d60 @ 00510d60 ==== 
 * signature: undefined FUN_00510d60(void)
 * body: 00510d60-00510dd9
 */

void __thiscall FUN_00510d60(int param_1,float *param_2)

{
  if ((((*(char *)(param_1 + 300) == '\x01') && (*(int *)(param_1 + 0x124) == 1)) &&
      (0.0 < *(float *)(param_1 + 0xd8))) &&
     (*(float *)(param_1 + 0xd8) < *param_2 - *(float *)(param_1 + 0x128))) {
    *(undefined4 *)(param_1 + 0x120) = 0;
  }
  if (*(int *)(param_1 + 0x120) != *(int *)(param_1 + 0x124)) {
    FUN_00510c90(*(int *)(param_1 + 0x120));
  }
  FUN_004a4e30(param_2);
  return;
}


