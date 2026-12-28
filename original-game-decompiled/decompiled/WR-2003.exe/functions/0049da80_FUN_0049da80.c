
/* ==== FUN_0049da80 @ 0049da80 ==== 
 * signature: undefined FUN_0049da80(void)
 * body: 0049da80-0049daab
 */

void __fastcall FUN_0049da80(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x16];
  if (iVar1 != 0) {
    FUN_0060d750();
    FUN_00423dd0(iVar1);
    param_1[0x16] = 0;
  }
  (**(code **)(*param_1 + 4))();
  return;
}


