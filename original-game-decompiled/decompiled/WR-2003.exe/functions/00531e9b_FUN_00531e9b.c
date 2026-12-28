
/* ==== FUN_00531e9b @ 00531e9b ==== 
 * signature: undefined FUN_00531e9b(void)
 * body: 00531e9b-0053203e
 */

undefined4 __fastcall FUN_00531e9b(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  FUN_004e1fc0();
  iVar1 = FUN_0053a790();
  if (iVar1 == 0x3ed) {
    FUN_0051ccd4(0);
    uVar2 = 2;
    FUN_0053c2d0(2);
    uVar2 = FUN_0053afe0(uVar2);
    FUN_0053a770(uVar2);
    FUN_00539d90();
    FUN_00539e10(uVar2);
    uVar2 = 2;
    FUN_0053c2f0(2);
    uVar2 = FUN_0053afe0(uVar2);
    FUN_0053a770(uVar2);
    FUN_00539d90();
    FUN_00539df0(uVar2);
    uVar2 = 2;
    FUN_0053bbd0(2);
    uVar2 = FUN_0053afe0(uVar2);
    FUN_0053a770(uVar2);
    FUN_00539d90();
    FUN_0053c370(uVar2);
    uVar2 = 2;
    FUN_0053c310(2);
    iVar1 = FUN_0053afe0(uVar2);
    uVar3 = (uint)(iVar1 == 1);
    FUN_0053a770(uVar3);
    FUN_00539d90();
    FUN_0053c390(uVar3);
    uVar2 = 2;
    FUN_0053bf00(2);
    iVar1 = FUN_0053afe0(uVar2);
    uVar3 = (uint)(iVar1 == 1);
    FUN_0053a770(uVar3);
    FUN_00539d90();
    FUN_0053c3b0(uVar3);
    uVar2 = 2;
    FUN_0053c330(2);
    uVar2 = FUN_0053afe0(uVar2);
    FUN_0053a770(uVar2);
    FUN_00539d90();
    FUN_0053c3d0(uVar2);
    uVar2 = 2;
    FUN_0053c350(2);
    uVar2 = FUN_0053afe0(uVar2);
    FUN_0053a770(uVar2);
    FUN_00539d90();
    FUN_0053c3f0(uVar2);
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_0051e284();
    uVar2 = 1;
  }
  else if (iVar1 == 3000) {
    *(undefined4 *)(param_1 + 0x7c) = 2;
    FUN_0051ccf2(0);
    FUN_0051e284();
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


