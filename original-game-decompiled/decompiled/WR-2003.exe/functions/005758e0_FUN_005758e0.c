
/* ==== FUN_005758e0 @ 005758e0 ==== 
 * signature: undefined FUN_005758e0(void)
 * body: 005758e0-0057591a
 */

undefined4 FUN_005758e0(int *param_1,int *param_2)

{
  if (*(float *)(*param_1 + 0xc) < *(float *)(*param_2 + 0xc)) {
    return 0xffffffff;
  }
  if (*(float *)(*param_2 + 0xc) < *(float *)(*param_1 + 0xc)) {
    return 1;
  }
  return 0;
}


