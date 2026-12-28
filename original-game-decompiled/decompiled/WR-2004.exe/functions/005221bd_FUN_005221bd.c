
/* ==== FUN_005221bd @ 005221bd ==== 
 * signature: undefined FUN_005221bd(void)
 * body: 005221bd-00522252
 */

void __fastcall FUN_005221bd(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  
  uVar2 = 2;
  FUN_00534be0(2);
  FUN_005349b0();
  cVar1 = FUN_00535970(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 2;
    FUN_005340e0(2);
    FUN_005370e0(uVar2);
    FUN_00518041(0);
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_005195f1();
  }
  else {
    thunk_FUN_00480530();
    local_8 = FUN_00534bc0();
    FUN_00475d20(s_NoAcces_0063da34);
    puVar3 = local_c;
    FUN_005351e0(puVar3);
    FUN_00502320(puVar3);
    FUN_00475e70();
  }
  return;
}


