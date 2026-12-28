
/* ==== FUN_004453ac @ 004453ac ==== 
 * signature: undefined __register FUN_004453ac(int * param_1, undefined1 param_2)
 * body: 004453ac-004453c4
 */

void FUN_004453ac(int *param_1,undefined1 param_2)

{
  *(undefined1 *)((int)param_1 + 0x1f9) = param_2;
  FUN_004275f4(param_1);
  (**(code **)(*param_1 + 0x74))();
  return;
}


