
/* ==== FUN_004a0740 @ 004a0740 ==== 
 * signature: undefined FUN_004a0740(void)
 * body: 004a0740-004a076a
 */

void __thiscall FUN_004a0740(int *param_1,int param_2)

{
  if (param_2 != param_1[0xb]) {
    if (param_1[0xb] != 0) {
      (**(code **)(*param_1 + 0x18))();
    }
    param_1[0xb] = param_2;
    if (param_2 != 0) {
      (**(code **)(*param_1 + 0x14))();
    }
  }
  return;
}


