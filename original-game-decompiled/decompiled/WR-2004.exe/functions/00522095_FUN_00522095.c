
/* ==== FUN_00522095 @ 00522095 ==== 
 * signature: undefined FUN_00522095(void)
 * body: 00522095-00522126
 */

void __fastcall FUN_00522095(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_8 [4];
  
  uVar2 = 0;
  FUN_00534be0(0);
  FUN_005349b0();
  cVar1 = FUN_00535970(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 0;
    FUN_005340e0(0);
    FUN_005370e0(uVar2);
    FUN_00518041(0);
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_005195f1();
  }
  else {
    FUN_00475d20(s_NoAcces_0063da24);
    puVar3 = local_8;
    thunk_FUN_00480530(puVar3);
    FUN_00534bc0();
    FUN_005351e0();
    FUN_00502320(puVar3);
    FUN_00475e70();
  }
  return;
}


