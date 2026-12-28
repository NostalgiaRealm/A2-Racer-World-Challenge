
/* ==== FUN_00534919 @ 00534919 ==== 
 * signature: undefined FUN_00534919(void)
 * body: 00534919-00534a35
 */

undefined4 __fastcall FUN_00534919(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  FUN_004e1fc0();
  iVar2 = FUN_0053a790();
  if (iVar2 == 0x3ed) {
    cVar1 = FUN_00534ada();
    if (cVar1 == '\0') {
      FUN_0051ccd4(0);
      local_c = FUN_00534a95();
      uVar4 = 2;
      FUN_0053ca60(2);
      local_8 = FUN_0053afe0(uVar4);
      iVar2 = local_c + -1;
      FUN_0053a770(iVar2);
      FUN_00539d90();
      FUN_00539b10(iVar2);
      uVar4 = local_8;
      FUN_0053a770(local_8);
      FUN_00539d90();
      FUN_00539b30(uVar4);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      FUN_0051e284();
      uVar4 = 1;
    }
    else {
      FUN_00477f50(s_NoAcces_0064cc34);
      puVar3 = local_10;
      thunk_FUN_004825b0(puVar3);
      FUN_00539930();
      FUN_00539f70();
      FUN_00506ed0(puVar3);
      FUN_004780a0();
      uVar4 = 1;
    }
  }
  else if (iVar2 == 3000) {
    *(undefined4 *)(param_1 + 0x7c) = 2;
    FUN_0051ccf2(0);
    FUN_0051e284();
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


