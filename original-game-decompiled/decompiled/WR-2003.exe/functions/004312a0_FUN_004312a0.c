
/* ==== FUN_004312a0 @ 004312a0 ==== 
 * signature: undefined FUN_004312a0(void)
 * body: 004312a0-004312d5;004312d7-00431309
 */

void __thiscall FUN_004312a0(int param_1,undefined4 param_2,float param_3)

{
  if (0.005 <= param_3) {
    if (0.1 < param_3) {
      param_3 = 0.1;
    }
  }
  else {
    param_3 = 0.005;
  }
  (**(code **)(**(int **)(param_1 + 4) + 4))(param_1,param_2,*(undefined4 *)(param_1 + 0xc),param_3)
  ;
  return;
}


