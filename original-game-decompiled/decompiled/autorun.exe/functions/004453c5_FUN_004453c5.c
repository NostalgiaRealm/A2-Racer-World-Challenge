
/* ==== FUN_004453c5 @ 004453c5 ==== 
 * signature: undefined __register FUN_004453c5(int * param_1, undefined1 param_2)
 * body: 004453c5-004453c7
 */

void FUN_004453c5(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x1fa) = param_2;
  FUN_004275f4(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


