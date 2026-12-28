
/* ==== FUN_0049fcc0 @ 0049fcc0 ==== 
 * signature: undefined FUN_0049fcc0(void)
 * body: 0049fcc0-0049fd08
 */

void __thiscall FUN_0049fcc0(int param_1,float *param_2)

{
  if (((*(float *)(param_1 + 0x1c) != *param_2) || (*(float *)(param_1 + 0x20) != param_2[1])) ||
     (*(float *)(param_1 + 0x24) != param_2[2])) {
    *(float *)(param_1 + 0x1c) = *param_2;
    *(float *)(param_1 + 0x20) = param_2[1];
    *(float *)(param_1 + 0x24) = param_2[2];
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x100;
  }
  return;
}


