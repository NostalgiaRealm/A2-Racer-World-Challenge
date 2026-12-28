
/* ==== FUN_00529c61 @ 00529c61 ==== 
 * signature: undefined FUN_00529c61(void)
 * body: 00529c61-00529dfa
 */

void __fastcall FUN_00529c61(int param_1)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 local_18 [4];
  uint local_14;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  uint local_8;
  
  FUN_0051ccd4(0);
  FUN_0053a440();
  cVar1 = FUN_0053b240();
  if ('@' < cVar1) {
    FUN_0053a440();
    cVar1 = FUN_0053b240();
    if (cVar1 < '[') {
      FUN_0053a440();
      cVar1 = FUN_0053b240();
      iVar4 = cVar1 + 0x20;
      FUN_0053a440(iVar4);
      FUN_0053b260(iVar4);
    }
  }
  FUN_0053a440();
  cVar1 = FUN_0053b240();
  if (cVar1 == '>') {
    uVar5 = 0;
    FUN_0053a440(0);
    FUN_0053b260(uVar5);
    puVar6 = local_c;
    FUN_0053a440(puVar6);
    FUN_0053a300(puVar6);
    cVar1 = FUN_0053b200();
    local_8 = CONCAT31(local_8._1_3_,'\x01' - (cVar1 != '\0'));
    FUN_004780a0();
    if ((local_8 & 0xff) != 0) {
      FUN_00539890(1);
      puVar6 = local_10;
      FUN_0053a440(puVar6);
      uVar5 = FUN_0053a300(puVar6);
      FUN_004780e0(uVar5);
      FUN_004780a0();
      *(undefined1 *)(param_1 + 0x7c) = 1;
    }
  }
  else {
    FUN_0053a440();
    cVar1 = FUN_0053b240();
    uVar5 = 2;
    FUN_0053a440(2);
    cVar2 = FUN_0053b220(uVar5);
    if (cVar1 != cVar2) {
      puVar6 = local_18;
      FUN_0053a440(puVar6);
      FUN_0053a300(puVar6);
      uVar3 = FUN_00539f90();
      local_14 = CONCAT31(local_14._1_3_,'\x01' - (uVar3 < 8));
      FUN_004780a0();
      if ((local_14 & 0xff) != 0) {
        uVar5 = 0;
        FUN_0053a440(0);
        FUN_0053b260(uVar5);
        uVar5 = 0x3e;
        FUN_0053a440(0x3e);
        FUN_0053b170(uVar5);
      }
    }
  }
  return;
}


