
/* ==== FUN_00575860 @ 00575860 ==== 
 * signature: undefined FUN_00575860(void)
 * body: 00575860-0057589a
 */

undefined4 FUN_00575860(int *param_1,int *param_2)

{
  if (*(float *)(*param_1 + 4) < *(float *)(*param_2 + 4)) {
    return 0xffffffff;
  }
  if (*(float *)(*param_2 + 4) < *(float *)(*param_1 + 4)) {
    return 1;
  }
  return 0;
}


