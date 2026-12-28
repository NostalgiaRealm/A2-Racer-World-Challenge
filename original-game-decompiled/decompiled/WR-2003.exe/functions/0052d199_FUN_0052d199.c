
/* ==== FUN_0052d199 @ 0052d199 ==== 
 * signature: undefined FUN_0052d199(void)
 * body: 0052d199-0052d492
 */

undefined4 __fastcall FUN_0052d199(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 2;
  FUN_0053c2d0(2);
  uVar3 = FUN_0053afe0(uVar3);
  FUN_00538e10(uVar3);
  FUN_00539b50(uVar3);
  uVar3 = 2;
  FUN_0053c2f0(2);
  uVar3 = FUN_0053afe0(uVar3);
  FUN_00538e10(uVar3);
  FUN_00539b70(uVar3);
  uVar3 = 2;
  FUN_0053bbd0(2);
  uVar3 = FUN_0053afe0(uVar3);
  FUN_00538e10(uVar3);
  FUN_00539b90(uVar3);
  uVar3 = 2;
  FUN_0053c2d0(2);
  cVar1 = FUN_0053b400(uVar3);
  if (cVar1 == '\0') {
    uVar3 = 2;
    FUN_0053c2f0(2);
    cVar1 = FUN_0053b400(uVar3);
    if (cVar1 == '\0') {
      uVar3 = 2;
      FUN_0053bbd0(2);
      cVar1 = FUN_0053b400(uVar3);
      if (cVar1 != '\0') {
        uVar3 = 2;
        FUN_00538e10(2);
        FUN_00539890(uVar3);
        thunk_FUN_004825b0();
        FUN_005382f0();
        uVar3 = 2;
        FUN_0053bbd0(2);
        uVar3 = FUN_0053afe0(uVar3);
        switch(uVar3) {
        case 0:
          *(undefined4 *)(param_1 + 0x7c) = 5;
          break;
        case 1:
          *(undefined4 *)(param_1 + 0x7c) = 6;
          break;
        case 2:
          *(undefined4 *)(param_1 + 0x7c) = 7;
          break;
        case 3:
          *(undefined4 *)(param_1 + 0x7c) = 8;
          break;
        case 4:
          *(undefined4 *)(param_1 + 0x7c) = 9;
          break;
        case 5:
          *(undefined4 *)(param_1 + 0x7c) = 10;
          break;
        case 6:
          *(undefined4 *)(param_1 + 0x7c) = 0xb;
        }
      }
    }
    else {
      uVar3 = 1;
      FUN_00538e10(1);
      FUN_00539890(uVar3);
      uVar3 = 2;
      FUN_0053c2f0(2);
      iVar2 = FUN_0053afe0(uVar3);
      if (iVar2 == 0) {
        uVar3 = 1;
        FUN_0053a770(1);
        FUN_00539d90();
        FUN_00539ad0(uVar3);
        uVar3 = 2;
        FUN_0053a770(2);
        FUN_00539d90();
        FUN_00539af0(uVar3);
        uVar3 = 0;
        FUN_00538e10(0);
        FUN_0053bc70(uVar3);
        *(undefined4 *)(param_1 + 0x7c) = 4;
      }
    }
  }
  else {
    uVar3 = 0;
    FUN_00538e10(0);
    FUN_00539890(uVar3);
    uVar3 = 2;
    FUN_0053c2d0(2);
    iVar2 = FUN_0053afe0(uVar3);
    if (iVar2 == 0) {
      uVar3 = 0;
      FUN_0053a770(0);
      FUN_00539d90();
      FUN_00539ad0(uVar3);
      uVar3 = 0;
      FUN_0053a770(0);
      FUN_00539d90();
      FUN_00539af0(uVar3);
      uVar3 = 0;
      FUN_00538e10(0);
      FUN_0053bc70(uVar3);
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
    else if (iVar2 == 1) {
      uVar3 = 0;
      FUN_0053a770(0);
      FUN_00539d90();
      FUN_00539ad0(uVar3);
      uVar3 = 1;
      FUN_00538e10(1);
      FUN_0053bc70(uVar3);
      *(undefined4 *)(param_1 + 0x7c) = 2;
    }
    else if (iVar2 == 2) {
      uVar3 = 0;
      FUN_0053a770(0);
      FUN_00539d90();
      FUN_00539ad0(uVar3);
      uVar3 = 1;
      FUN_0053a770(1);
      FUN_00539d90();
      FUN_00539af0(uVar3);
      uVar3 = 0;
      FUN_00538e10(0);
      FUN_0053bc70(uVar3);
      *(undefined4 *)(param_1 + 0x7c) = 3;
    }
  }
  FUN_0051e284();
  return 1;
}


