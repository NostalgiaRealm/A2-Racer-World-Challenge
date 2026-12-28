
/* ==== FUN_0052fc8f @ 0052fc8f ==== 
 * signature: undefined FUN_0052fc8f(void)
 * body: 0052fc8f-0052fdab
 */

undefined4 __fastcall FUN_0052fc8f(int param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  FUN_0048b790();
  iVar2 = FUN_00537f40();
  if (iVar2 == 0x3ed) {
    cVar1 = FUN_0052fe50();
    if (cVar1 == '\0') {
      FUN_00518041(0);
      local_c = FUN_0052fe0b();
      uVar4 = 2;
      FUN_005377a0(2);
      local_8 = FUN_00536050(uVar4);
      iVar2 = local_c + -1;
      FUN_00534be0(iVar2);
      FUN_00534fe0();
      FUN_00537fa0(iVar2);
      uVar4 = local_8;
      FUN_00534be0(local_8);
      FUN_00534fe0();
      FUN_00537810(uVar4);
      *(undefined4 *)(param_1 + 0x7c) = 1;
      FUN_005195f1();
      uVar4 = 1;
    }
    else {
      FUN_00475d20(s_NoAcces_0063e6c0);
      puVar3 = local_10;
      thunk_FUN_00480530(puVar3);
      FUN_00534bc0();
      FUN_005351e0();
      FUN_00502320(puVar3);
      FUN_00475e70();
      uVar4 = 1;
    }
  }
  else if (iVar2 == 3000) {
    *(undefined4 *)(param_1 + 0x7c) = 2;
    FUN_0051805f(0);
    FUN_005195f1();
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}


