
/* ==== FUN_00500c20 @ 00500c20 ==== 
 * signature: undefined FUN_00500c20(void)
 * body: 00500c20-00500c52
 */

void __fastcall FUN_00500c20(int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  thunk_FUN_00480530(0);
  uVar1 = FUN_00501b80(uVar1);
  FUN_004a3810(uVar1);
  if (*(char *)(param_1[8] + 0x14) != '\0') {
    (**(code **)(*param_1 + 8))(1);
  }
  return;
}


