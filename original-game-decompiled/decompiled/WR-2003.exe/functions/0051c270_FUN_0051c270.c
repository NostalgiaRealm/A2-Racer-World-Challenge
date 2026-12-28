
/* ==== FUN_0051c270 @ 0051c270 ==== 
 * signature: undefined FUN_0051c270(void)
 * body: 0051c270-0051c326
 */

void __fastcall FUN_0051c270(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_00423d90(0x98);
  if (iVar1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_00529651(param_1);
  }
  FUN_0053ddc0(local_14);
  iVar1 = FUN_00423d90(0xbc);
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00535755(param_1);
  }
  FUN_0053ddc0(local_18);
  FUN_0053d5f0();
  FUN_0051e23f();
  FUN_0053d5f0();
  FUN_0051e23f();
  return;
}


