
/* ==== FUN_0051e969 @ 0051e969 ==== 
 * signature: undefined FUN_0051e969(void)
 * body: 0051e969-0051ea28
 */

void __fastcall FUN_0051e969(undefined4 param_1)

{
  int iVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  
  uVar2 = 1;
  FUN_005340e0(1);
  FUN_00534c00(uVar2);
  FUN_005173c1();
  iVar1 = thunk_FUN_00479a60(0x44);
  if (iVar1 == 0) {
    local_18 = 0;
    uVar2 = extraout_ECX;
  }
  else {
    local_18 = FUN_00514d02();
    uVar2 = extraout_ECX_00;
  }
  FUN_00538a60(local_18);
  FUN_004fff90(uVar2);
  iVar1 = thunk_FUN_00479a60(0xd0);
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = FUN_0052749c(param_1);
  }
  FUN_00538d20(local_1c);
  FUN_00538910();
  FUN_005195ac();
  FUN_0051d0f4(1);
  return;
}


