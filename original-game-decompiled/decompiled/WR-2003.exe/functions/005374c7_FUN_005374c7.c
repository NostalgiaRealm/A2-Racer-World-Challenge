
/* ==== FUN_005374c7 @ 005374c7 ==== 
 * signature: undefined FUN_005374c7(void)
 * body: 005374c7-0053757b
 */

void __fastcall FUN_005374c7(undefined4 param_1)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  
  iVar1 = FUN_00423d90(0x18);
  if (iVar1 == 0) {
    local_24 = 0;
  }
  else {
    local_24 = FUN_0046ca30(param_1,FUN_0053757c,0);
  }
  FUN_0053cc80(local_24);
  FUN_0053a6d0(local_24);
  iVar1 = FUN_00423d90(0x18);
  if (iVar1 == 0) {
    local_28 = 0;
  }
  else {
    local_28 = FUN_0046ca30(param_1,FUN_0051cd4c,0);
  }
  FUN_0053cc80(local_28);
  FUN_0053a6b0(local_28);
  return;
}


