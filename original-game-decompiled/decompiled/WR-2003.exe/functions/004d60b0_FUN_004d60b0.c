
/* ==== FUN_004d60b0 @ 004d60b0 ==== 
 * signature: undefined FUN_004d60b0(void)
 * body: 004d60b0-004d60d4
 */

void __thiscall FUN_004d60b0(int *param_1,char param_2)

{
  bool bVar1;
  
  bVar1 = param_2 == '\0';
  _param_2 = 0x3f800000;
  if (bVar1) {
    _param_2 = 0;
  }
  (**(code **)(*param_1 + 0x1c))(_param_2);
  return;
}


