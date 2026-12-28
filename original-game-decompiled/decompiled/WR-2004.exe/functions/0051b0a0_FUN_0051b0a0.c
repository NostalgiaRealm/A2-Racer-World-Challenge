
/* ==== FUN_0051b0a0 @ 0051b0a0 ==== 
 * signature: undefined FUN_0051b0a0(void)
 * body: 0051b0a0-0051b163
 */

void __fastcall FUN_0051b0a0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int local_8;
  
  *param_1 = &PTR_FUN_0060f8bc;
  local_8 = 0;
  while( true ) {
    iVar2 = FUN_00538060();
    if (iVar2 <= local_8) break;
    FUN_00538160(local_8);
    cVar1 = FUN_005381e0();
    if (cVar1 != '\0') {
      uVar3 = 0;
      FUN_00538160(local_8);
      FUN_00538910(uVar3);
      FUN_00534800(uVar3);
      uVar3 = 0;
      FUN_00538160(local_8);
      FUN_00538d20(uVar3);
    }
    local_8 = local_8 + 1;
  }
  FUN_00538260();
  FUN_00483480();
  FUN_00475e70();
  FUN_00534820();
  FUN_00469680();
  return;
}


