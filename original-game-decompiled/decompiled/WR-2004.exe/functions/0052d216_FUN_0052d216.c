
/* ==== FUN_0052d216 @ 0052d216 ==== 
 * signature: undefined FUN_0052d216(void)
 * body: 0052d216-0052d3b5
 */

undefined4 __fastcall FUN_0052d216(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  FUN_0048b790();
  iVar1 = FUN_00537f40();
  if (iVar1 == 0x3ed) {
    FUN_00518041(0);
    uVar3 = 2;
    FUN_005369c0(2);
    uVar3 = FUN_00536050(uVar3);
    FUN_00534be0(uVar3);
    FUN_00534fe0();
    FUN_005350a0(uVar3);
    uVar3 = 2;
    FUN_005369e0(2);
    uVar3 = FUN_00536050(uVar3);
    FUN_00534be0(uVar3);
    FUN_00534fe0();
    FUN_005370e0(uVar3);
    uVar3 = 2;
    FUN_00536a00(2);
    uVar3 = FUN_00536050(uVar3);
    FUN_00534be0(uVar3);
    FUN_00534fe0();
    FUN_00537100(uVar3);
    uVar3 = 2;
    FUN_005370a0(2);
    iVar1 = FUN_00536050(uVar3);
    uVar2 = (uint)(iVar1 == 1);
    FUN_00534be0(uVar2);
    FUN_00534fe0();
    FUN_00537120(uVar2);
    uVar3 = 2;
    FUN_00536cd0(2);
    iVar1 = FUN_00536050(uVar3);
    uVar2 = (uint)(iVar1 == 1);
    FUN_00534be0(uVar2);
    FUN_00534fe0();
    FUN_00537140(uVar2);
    uVar3 = 2;
    FUN_00536cf0(2);
    uVar3 = FUN_00536050(uVar3);
    FUN_00534be0(uVar3);
    FUN_00534fe0();
    FUN_00537160(uVar3);
    uVar3 = 2;
    FUN_005370c0(2);
    uVar3 = FUN_00536050(uVar3);
    FUN_00534be0(uVar3);
    FUN_00534fe0();
    FUN_00537180(uVar3);
    *(undefined4 *)(param_1 + 0x7c) = 1;
    FUN_005195f1();
    uVar3 = 1;
  }
  else if (iVar1 == 3000) {
    *(undefined4 *)(param_1 + 0x7c) = 2;
    FUN_0051805f(0);
    FUN_005195f1();
    uVar3 = 1;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


