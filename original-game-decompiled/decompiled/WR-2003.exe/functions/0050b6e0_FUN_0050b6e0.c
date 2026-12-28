
/* ==== FUN_0050b6e0 @ 0050b6e0 ==== 
 * signature: undefined FUN_0050b6e0(void)
 * body: 0050b6e0-0050b70c
 */

undefined4 FUN_0050b6e0(int param_1,float *param_2)

{
  if (*(float *)(param_1 + 8) < *param_2) {
    return 0xffffffff;
  }
  if (*param_2 < *(float *)(param_1 + 8)) {
    return 1;
  }
  return 0;
}


