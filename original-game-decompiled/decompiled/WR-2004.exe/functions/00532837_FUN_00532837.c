
/* ==== FUN_00532837 @ 00532837 ==== 
 * signature: undefined FUN_00532837(void)
 * body: 00532837-005328eb
 */

void __fastcall FUN_00532837(undefined4 param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = thunk_FUN_00479a60(0x18);
  if (iVar1 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0046ad10(param_1,FUN_005328ec,0);
  }
  FUN_00537f60(local_24);
  FUN_00535870(local_24);
  iVar1 = thunk_FUN_00479a60(0x18);
  if (iVar1 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_0046ad10(param_1,FUN_005180b9,0);
  }
  FUN_00537f60(local_28);
  FUN_00535850(local_28);
  return;
}


