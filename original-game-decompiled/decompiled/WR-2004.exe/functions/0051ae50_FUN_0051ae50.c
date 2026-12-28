
/* ==== FUN_0051ae50 @ 0051ae50 ==== 
 * signature: undefined FUN_0051ae50(void)
 * body: 0051ae50-0051afa4
 */

void FUN_0051ae50(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 local_2c;
  undefined4 local_28;
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  int local_18;
  int local_14;
  undefined1 local_10 [4];
  undefined4 local_c;
  int local_8;
  
  FUN_0051bf1c();
  local_8 = 0;
  while( true ) {
    FUN_00538910();
    iVar1 = FUN_00534600();
    if (iVar1 <= local_8) break;
    FUN_00538360();
    iVar1 = local_8;
    FUN_00538910(local_8);
    local_c = FUN_005345d0(iVar1);
    FUN_00534460();
    iVar1 = FUN_00538060();
    if (iVar1 < 1) {
      local_18 = thunk_FUN_00479a60(0x94);
      if (local_18 == 0) {
        local_2c = 0;
      }
      else {
        local_2c = FUN_0051a7c5(local_c);
      }
      FUN_00538d20(local_2c);
    }
    else {
      local_14 = thunk_FUN_00479a60(0xa4);
      if (local_14 == 0) {
        local_28 = 0;
      }
      else {
        local_28 = FUN_0051a841(local_c);
      }
      FUN_00538d20(local_28);
    }
    uVar2 = FUN_00538910();
    FUN_0051aba0(uVar2);
    uVar2 = FUN_005347a0(local_20);
    puVar3 = local_10;
    FUN_00534780(local_1c);
    FUN_00538910(puVar3,uVar2);
    FUN_0051b164(puVar3,uVar2);
    FUN_00538d00();
    FUN_0049a1e0();
    FUN_00538d20(0);
    FUN_00538d00();
    local_8 = local_8 + 1;
  }
  return;
}


