
/* ==== FUN_005758a0 @ 005758a0 ==== 
 * signature: undefined FUN_005758a0(void)
 * body: 005758a0-005758da
 */

undefined4 FUN_005758a0(int *param_1,int *param_2)

{
  if (*(float *)(*param_1 + 8) < *(float *)(*param_2 + 8)) {
    return 0xffffffff;
  }
  if (*(float *)(*param_2 + 8) < *(float *)(*param_1 + 8)) {
    return 1;
  }
  return 0;
}


