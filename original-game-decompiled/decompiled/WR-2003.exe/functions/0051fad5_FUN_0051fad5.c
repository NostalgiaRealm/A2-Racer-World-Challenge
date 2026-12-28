
/* ==== FUN_0051fad5 @ 0051fad5 ==== 
 * signature: undefined FUN_0051fad5(void)
 * body: 0051fad5-0051fc29
 */

void FUN_0051fad5(void)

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
  
  FUN_00520ba1();
  local_8 = 0;
  while( true ) {
    FUN_0053d5f0();
    iVar1 = FUN_005393b0();
    if (iVar1 <= local_8) break;
    FUN_0053d5d0();
    iVar1 = local_8;
    FUN_0053d5f0(local_8);
    local_c = FUN_00539380(iVar1);
    FUN_005391f0();
    iVar1 = FUN_0053d660();
    if (iVar1 < 1) {
      local_18 = FUN_00423d90(0x94);
      if (local_18 == 0) {
        local_2c = 0;
      }
      else {
        local_2c = FUN_0051f448(local_c);
      }
      FUN_0053ddc0(local_2c);
    }
    else {
      local_14 = FUN_00423d90(0xa4);
      if (local_14 == 0) {
        local_28 = 0;
      }
      else {
        local_28 = FUN_0051f4c4(local_c);
      }
      FUN_0053ddc0(local_28);
    }
    uVar2 = FUN_0053d5f0();
    FUN_0051f825(uVar2);
    uVar2 = FUN_00539550(local_20);
    puVar3 = local_10;
    FUN_00539530(local_1c);
    FUN_0053d5f0(puVar3,uVar2);
    FUN_0051fde9(puVar3,uVar2);
    FUN_0053dbb0();
    FUN_004af240();
    FUN_0053ddc0(0);
    FUN_0053dbb0();
    local_8 = local_8 + 1;
  }
  return;
}


