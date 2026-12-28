
/* ==== FUN_0049e3d0 @ 0049e3d0 ==== 
 * signature: undefined FUN_0049e3d0(void)
 * body: 0049e3d0-0049e3fa
 */

void __thiscall FUN_0049e3d0(int *param_1,int param_2)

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


