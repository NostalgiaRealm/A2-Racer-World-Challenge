
/* ==== FUN_00526f68 @ 00526f68 ==== 
 * signature: undefined FUN_00526f68(void)
 * body: 00526f68-00526ffd
 */

void __fastcall FUN_00526f68(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 local_c [4];
  undefined4 local_8;
  
  uVar2 = 4;
  FUN_0053a770(4);
  FUN_0053a750();
  cVar1 = FUN_0053a730(uVar2);
  if (cVar1 == '\0') {
    uVar2 = 4;
    FUN_00538e10(4);
    FUN_0053a7b0(uVar2);
    FUN_0051ccd4(0);
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_0051e284();
  }
  else {
    thunk_FUN_004825b0();
    local_8 = FUN_00539930();
    FUN_00477f50(s_NoAcces_0064bfb8);
    puVar3 = local_c;
    FUN_00539f70(puVar3);
    FUN_00506ed0(puVar3);
    FUN_004780a0();
  }
  return;
}


