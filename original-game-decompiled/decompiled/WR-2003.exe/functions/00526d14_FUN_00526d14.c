
/* ==== FUN_00526d14 @ 00526d14 ==== 
 * signature: undefined FUN_00526d14(void)
 * body: 00526d14-00526da5
 */

void __fastcall FUN_00526d14(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_8 [4];
  
  uVar2 = 0;
  FUN_0053a770(0);
  FUN_0053a750();
  cVar1 = FUN_0053a730(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 0;
    FUN_00538e10(0);
    FUN_0053a7b0(uVar2);
    FUN_0051ccd4(0);
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_0051e284();
  }
  else {
    FUN_00477f50(s_NoAcces_0064bf98);
    puVar3 = local_8;
    thunk_FUN_004825b0(puVar3);
    FUN_00539930();
    FUN_00539f70();
    FUN_00506ed0(puVar3);
    FUN_004780a0();
  }
  return;
}


