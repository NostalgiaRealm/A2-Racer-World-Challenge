
/* ==== FUN_00419080 @ 00419080 ==== 
 * signature: undefined FUN_00419080(void)
 * body: 00419080-004190bc
 */

void __fastcall FUN_00419080(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 8))(1);
  iVar1 = thunk_FUN_004825b0();
  switch(*(undefined4 *)(iVar1 + 0x10a0)) {
  case 1:
  case 3:
    param_1[5] = 1;
    return;
  case 2:
  case 4:
  case 5:
    param_1[5] = 2;
    return;
  default:
    param_1[5] = 0;
    return;
  }
}


