
/* ==== FUN_00570320 @ 00570320 ==== 
 * signature: undefined FUN_00570320(void)
 * body: 00570320-0057035c
 */

undefined4 FUN_00570320(int *param_1,int *param_2)

{
  if (*(float *)(*param_1 + 4) < *(float *)(*param_2 + 4)) {
    return 0xffffffff;
  }
  if (*(float *)(*param_2 + 4) < *(float *)(*param_1 + 4)) {
    return 1;
  }
  return 0;
}


