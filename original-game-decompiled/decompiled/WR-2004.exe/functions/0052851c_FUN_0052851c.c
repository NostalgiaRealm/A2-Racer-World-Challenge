
/* ==== FUN_0052851c @ 0052851c ==== 
 * signature: undefined FUN_0052851c(void)
 * body: 0052851c-00528815
 */

undefined4 __fastcall FUN_0052851c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 2;
  FUN_005369c0(2);
  uVar3 = FUN_00536050(uVar3);
  FUN_005340e0(uVar3);
  FUN_00535000(uVar3);
  uVar3 = 2;
  FUN_005369e0(2);
  uVar3 = FUN_00536050(uVar3);
  FUN_005340e0(uVar3);
  FUN_00535020(uVar3);
  uVar3 = 2;
  FUN_00536a00(2);
  uVar3 = FUN_00536050(uVar3);
  FUN_005340e0(uVar3);
  FUN_00534de0(uVar3);
  uVar3 = 2;
  FUN_005369c0(2);
  cVar1 = FUN_00536430(uVar3);
  if (cVar1 == '\0') {
    uVar3 = 2;
    FUN_005369e0(2);
    cVar1 = FUN_00536430(uVar3);
    if (cVar1 == '\0') {
      uVar3 = 2;
      FUN_00536a00(2);
      cVar1 = FUN_00536430(uVar3);
      if (cVar1 != '\0') {
        uVar3 = 2;
        FUN_005340e0(2);
        FUN_00534ae0(uVar3);
        thunk_FUN_00480530();
        FUN_005336d0();
        uVar3 = 2;
        FUN_00536a00(2);
        uVar3 = FUN_00536050(uVar3);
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
      FUN_005340e0(1);
      FUN_00534ae0(uVar3);
      uVar3 = 2;
      FUN_005369e0(2);
      iVar2 = FUN_00536050(uVar3);
      if (iVar2 == 0) {
        uVar3 = 1;
        FUN_00534be0(1);
        FUN_00534fe0();
        FUN_00536d40(uVar3);
        uVar3 = 2;
        FUN_00534be0(2);
        FUN_00534fe0();
        FUN_00534c00(uVar3);
        uVar3 = 0;
        FUN_005340e0(0);
        FUN_005350a0(uVar3);
        *(undefined4 *)(param_1 + 0x7c) = 4;
      }
    }
  }
  else {
    uVar3 = 0;
    FUN_005340e0(0);
    FUN_00534ae0(uVar3);
    uVar3 = 2;
    FUN_005369c0(2);
    iVar2 = FUN_00536050(uVar3);
    if (iVar2 == 0) {
      uVar3 = 0;
      FUN_00534be0(0);
      FUN_00534fe0();
      FUN_00536d40(uVar3);
      uVar3 = 0;
      FUN_00534be0(0);
      FUN_00534fe0();
      FUN_00534c00(uVar3);
      uVar3 = 0;
      FUN_005340e0(0);
      FUN_005350a0(uVar3);
      *(undefined4 *)(param_1 + 0x7c) = 1;
    }
    else if (iVar2 == 1) {
      uVar3 = 0;
      FUN_00534be0(0);
      FUN_00534fe0();
      FUN_00536d40(uVar3);
      uVar3 = 1;
      FUN_005340e0(1);
      FUN_005350a0(uVar3);
      *(undefined4 *)(param_1 + 0x7c) = 2;
    }
    else if (iVar2 == 2) {
      uVar3 = 0;
      FUN_00534be0(0);
      FUN_00534fe0();
      FUN_00536d40(uVar3);
      uVar3 = 1;
      FUN_00534be0(1);
      FUN_00534fe0();
      FUN_00534c00(uVar3);
      uVar3 = 0;
      FUN_005340e0(0);
      FUN_005350a0(uVar3);
      *(undefined4 *)(param_1 + 0x7c) = 3;
    }
  }
  FUN_005195f1();
  return 1;
}


