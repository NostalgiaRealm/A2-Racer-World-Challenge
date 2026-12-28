
/* ==== FUN_00570360 @ 00570360 ==== 
 * signature: undefined FUN_00570360(void)
 * body: 00570360-0057039c
 */

undefined4 FUN_00570360(int *param_1,int *param_2)

{
  if (*(float *)(*param_1 + 8) < *(float *)(*param_2 + 8)) {
    return 0xffffffff;
  }
  if (*(float *)(*param_2 + 8) < *(float *)(*param_1 + 8)) {
    return 1;
  }
  return 0;
}


