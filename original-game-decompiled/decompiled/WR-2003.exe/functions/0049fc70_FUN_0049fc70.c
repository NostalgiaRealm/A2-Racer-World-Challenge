
/* ==== FUN_0049fc70 @ 0049fc70 ==== 
 * signature: undefined FUN_0049fc70(void)
 * body: 0049fc70-0049fcb8
 */

void __thiscall FUN_0049fc70(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x10) != *param_2) || (*(float *)(param_1 + 0x14) != param_2[1])) ||
     (*(float *)(param_1 + 0x18) != param_2[2])) {
    *(float *)(param_1 + 0x10) = *param_2;
    *(float *)(param_1 + 0x14) = param_2[1];
    *(float *)(param_1 + 0x18) = param_2[2];
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  }
  return;
}


