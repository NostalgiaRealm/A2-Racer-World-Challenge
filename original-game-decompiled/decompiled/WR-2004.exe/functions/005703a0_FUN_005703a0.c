
/* ==== FUN_005703a0 @ 005703a0 ==== 
 * signature: undefined FUN_005703a0(void)
 * body: 005703a0-005703dc
 */

undefined4 FUN_005703a0(int *param_1,int *param_2)

{
  if (*(float *)(*param_1 + 0xc) < *(float *)(*param_2 + 0xc)) {
    return 0xffffffff;
  }
  if (*(float *)(*param_2 + 0xc) < *(float *)(*param_1 + 0xc)) {
    return 1;
  }
  return 0;
}


