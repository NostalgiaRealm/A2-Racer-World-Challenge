
/* ==== FUN_0049e480 @ 0049e480 ==== 
 * signature: undefined FUN_0049e480(void)
 * body: 0049e480-0049e4b9
 */

void __fastcall FUN_0049e480(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x18))();
    param_1[0xb] = 0;
    param_1[0xb] = (int)piVar1;
    if ((param_1[0x1b] != 0) && (param_1[0xc] != 0)) {
      (**(code **)(*piVar1 + 0x2c))(param_1);
    }
    param_1[0xb] = 0;
  }
  return;
}


