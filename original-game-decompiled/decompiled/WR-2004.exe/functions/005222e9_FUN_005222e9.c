
/* ==== FUN_005222e9 @ 005222e9 ==== 
 * signature: undefined FUN_005222e9(void)
 * body: 005222e9-0052237e
 */

void __fastcall FUN_005222e9(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  
  uVar2 = 4;
  FUN_00534be0(4);
  FUN_005349b0();
  cVar1 = FUN_00535970(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 4;
    FUN_005340e0(4);
    FUN_005370e0(uVar2);
    FUN_00518041(0);
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_005195f1();
  }
  else {
    thunk_FUN_00480530();
    local_8 = FUN_00534bc0();
    FUN_00475d20(s_NoAcces_0063da44);
    puVar3 = local_c;
    FUN_005351e0(puVar3);
    FUN_00502320(puVar3);
    FUN_00475e70();
  }
  return;
}


