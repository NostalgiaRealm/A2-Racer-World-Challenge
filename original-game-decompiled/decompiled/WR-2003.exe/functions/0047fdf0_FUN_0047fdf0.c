
/* ==== FUN_0047fdf0 @ 0047fdf0 ==== 
 * signature: undefined FUN_0047fdf0(void)
 * body: 0047fdf0-0047fe0d
 */

void __thiscall FUN_0047fdf0(int *param_1,int param_2)

{
  if (*param_1 != 0) {
    *(int *)(*param_1 + 8) = param_2;
  }
  *(int *)(param_2 + 4) = *param_1;
  *(undefined4 *)(param_2 + 8) = 0;
  *param_1 = param_2;
  return;
}


