
/* ==== FUN_0051ac40 @ 0051ac40 ==== 
 * signature: undefined FUN_0051ac40(void)
 * body: 0051ac40-0051acbc
 */

void __fastcall FUN_0051ac40(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_8;
  
  *param_1 = &PTR_FUN_0060f88c;
  local_8 = 0;
  while( true ) {
    iVar1 = FUN_00538060();
    if (iVar1 <= local_8) break;
    uVar2 = 0;
    FUN_00538160(local_8);
    FUN_00538d20(uVar2);
    local_8 = local_8 + 1;
  }
  FUN_005389e0(1);
  FUN_00534590();
  FUN_00475e70();
  FUN_00469680();
  return;
}


