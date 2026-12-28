
/* ==== FUN_005325a8 @ 005325a8 ==== 
 * signature: undefined FUN_005325a8(void)
 * body: 005325a8-00532616
 */

void FUN_005325a8(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_var;
  undefined4 uVar3;
  
  FUN_00518fdf();
  uVar3 = extraout_var;
  iVar1 = thunk_FUN_00479a60(0xd0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00536980();
    uVar2 = FUN_00528832(uVar2);
  }
  FUN_00538d20(uVar2);
  FUN_00538910(uVar2,uVar3);
  FUN_005195ac();
  return;
}


