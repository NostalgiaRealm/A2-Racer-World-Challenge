
/* ==== FUN_004453c8 @ 004453c8 ==== 
 * signature: undefined __register FUN_004453c8(int * param_1, undefined1 param_2)
 * body: 004453c8-004453e0
 */

void FUN_004453c8(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x1fa) = param_2;
  FUN_004275f4(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


