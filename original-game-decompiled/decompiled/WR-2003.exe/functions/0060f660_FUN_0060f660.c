
/* ==== FUN_0060f660 @ 0060f660 ==== 
 * signature: undefined FUN_0060f660(void)
 * body: 0060f660-0060f692
 */

undefined4 FUN_0060f660(int param_1,float *param_2)

{
  if (*(float *)(*(int *)(param_1 + 0xec) + 0x18) == *param_2) {
    return 0;
  }
  if (*(float *)(*(int *)(param_1 + 0xec) + 0x18) < *param_2) {
    return 0xffffffff;
  }
  return 1;
}


