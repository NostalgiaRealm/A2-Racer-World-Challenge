
/* ==== FUN_0051a4c7 @ 0051a4c7 ==== 
 * signature: undefined FUN_0051a4c7(void)
 * body: 0051a4c7-0051a58c
 */

undefined4 FUN_0051a4c7(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_var;
  undefined1 local_18 [4];
  int local_14;
  int *local_10;
  undefined4 local_c;
  byte local_5;
  
  local_14 = thunk_FUN_00479a60(0x2c);
  uVar4 = extraout_var;
  if (local_14 == 0) {
    local_c = 0;
  }
  else {
    uVar2 = FUN_00534620();
    local_c = FUN_0051a8e4(uVar2);
  }
  local_5 = 1;
  local_10 = (int *)FUN_005342f0(local_c,uVar4);
  (**(code **)(*local_10 + 8))();
  while( true ) {
    cVar1 = (**(code **)(*local_10 + 4))();
    if (cVar1 != '\0') break;
    uVar3 = (uint)local_5;
    (**(code **)*local_10)(local_18,uVar3);
    FUN_00538910();
    uVar4 = FUN_00534620();
    FUN_0051aa33(uVar4,uVar3);
    FUN_0041b5d0();
    local_5 = 0;
    (**(code **)(*local_10 + 0xc))();
  }
  FUN_00534330(&local_10);
  return local_c;
}


