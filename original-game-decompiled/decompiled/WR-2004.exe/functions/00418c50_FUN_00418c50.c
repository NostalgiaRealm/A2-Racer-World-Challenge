
/* ==== FUN_00418c50 @ 00418c50 ==== 
 * signature: undefined FUN_00418c50(void)
 * body: 00418c50-00418c8c
 */

void __fastcall FUN_00418c50(int *param_1)

{
  int iVar1;
  
  (**(code **)(*param_1 + 8))(1);
  iVar1 = thunk_FUN_00480530();
  switch(*(undefined4 *)(iVar1 + 0xf80)) {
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


